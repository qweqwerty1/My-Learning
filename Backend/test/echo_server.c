#include <winsock2.h>
#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>
#include <time.h>
#include "protocol.h"

int main(){
    WSADATA wsa_data;
    int result = WSAStartup(MAKEWORD(2, 2), &wsa_data);
    if (result != 0) {
        printf("Server WSAStartup failed: %d\n", result);
        return 1;
    }

    SOCKET listen_sock = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if (listen_sock == INVALID_SOCKET) {
        printf("Server socket() failed: %d\n", WSAGetLastError());
        WSACleanup();
        return 1;
    }

    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_port = htons(9000);
    addr.sin_addr.s_addr = htonl(INADDR_ANY);

    if(bind(listen_sock, (const struct sockaddr *)&addr, sizeof(addr)) == SOCKET_ERROR){
        printf("Bind failed.\n");
        closesocket(listen_sock);
        WSACleanup();
        return 1;
    }

    if(listen(listen_sock, SOMAXCONN) == SOCKET_ERROR){
        printf("Server listen() failed: %d\n", WSAGetLastError());
        closesocket(listen_sock);
        WSACleanup();
        return 1;
    }
    printf("Listening on port 9000, waiting for client...\n");

    int addrlen = sizeof(addr);
    SOCKET client_sock = accept(listen_sock, (struct sockaddr *)&addr,&addrlen);
    if(client_sock == INVALID_SOCKET){
        printf("Server accept() failed: %d\n", WSAGetLastError());
        closesocket(listen_sock);
        WSACleanup();
        return 1;
    }
    printf("Client connected.\n");

    srand((unsigned int)time(NULL));

    int32_t player_hp = 100, player_mp = 50;
    int32_t npc_hp = 100;

    C2S_ActionPacket req;
    S2C_StatePacket res = {0};
    res.player_hp = player_hp;
    res.player_mp = player_mp;
    res.npc_hp = npc_hp;
    if(send_all(client_sock, &res, sizeof(res)) < 0){
        printf("Server init send_all() failed : %d\n", WSAGetLastError());
        closesocket(client_sock);
        closesocket(listen_sock);
        WSACleanup();
        return 1;
    }

    while(1){
        int r = recv_all(client_sock, &req, sizeof(req));
        if(r == 0){
            break;
        }
        if(r < 0) {
            printf("Server recv_all() failed : %d\n", WSAGetLastError());
            break;
        }
        if(req.action < ACT_ATTACK || req.action > ACT_SKILL) {
            printf("Invalid action received: %u\n", req.action);
            printf("Server shutdown.\n");
            break;
        }

        uint8_t npc_act = (uint8_t)((rand() % 3) + 1);
        int32_t p_dmg = 0,n_dmg = 0;

        if(req.action == ACT_ATTACK) {
            p_dmg = 15;
        } else if(req.action == ACT_SKILL) {
            if(player_mp >= 20){
                player_mp -= 20;
                p_dmg = 35;
            } else {
                p_dmg = 10;
            }
        }

        if(npc_act == ACT_ATTACK) n_dmg = 12;
        else if (npc_act == ACT_SKILL) n_dmg = 25;

        if(npc_act == ACT_DEFEND) p_dmg /= 2;
        if (req.action == ACT_DEFEND) n_dmg /= 2;

        npc_hp = (npc_hp > p_dmg) ? (npc_hp - p_dmg) : 0;
        player_hp = (player_hp > n_dmg) ? (player_hp - n_dmg) : 0;

        res.player_hp = player_hp;
        res.player_mp = player_mp;
        res.npc_hp = npc_hp;
        res.npc_action = npc_act;
        res.player_dmg = p_dmg;
        res.npc_dmg = n_dmg;
        if(npc_hp == 0 && player_hp == 0) res.is_game_over = 3;
        else if(npc_hp == 0) res.is_game_over = 1;
        else if(player_hp == 0) res.is_game_over = 2;
        else res.is_game_over = 0;

        if(send_all(client_sock, &res, sizeof(res)) < 0) {
            printf("Server send_all() failed: %d\n", WSAGetLastError());
            break;
        }

        printf("[Turn] P_Act:%d(Dmg:%d) | N_Act:%d(Dmg:%d) | HP(%d:%d)\n",
            req.action, p_dmg, npc_act, n_dmg, player_hp, npc_hp);

            if(res.is_game_over != 0) {
                if(res.is_game_over != 3){
                    printf("Game Over! Winner: %s\n", (res.is_game_over == 1) ? "Player" : "NPC");
                    break;
                }
                else{
                    printf("Game Over! Draw!\n");
                    break;
                }
            }
    }
    printf("Client disconnected.\n");

    closesocket(client_sock);
    closesocket(listen_sock);
    WSACleanup();
    printf("Server shut down cleanly.\n");

    return 0;
}