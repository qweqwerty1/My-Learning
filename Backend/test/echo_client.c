#include <winsock2.h>
#include <stdio.h>
#include <string.h>
#include <WS2tcpip.h>
#include <stdlib.h>
#include "protocol.h"

int main(){
    WSADATA wsa_data;
    int result = WSAStartup(MAKEWORD(2,2), &wsa_data);
    if (result != 0){
        printf("Client WSAStartup failed: %d\n", result);
        return 1;
    }

    SOCKET sock = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if(sock == INVALID_SOCKET) {
        printf("Client socket() failed: %d\n", WSAGetLastError());
        WSACleanup();
        return 1;
    }

    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_port = htons(9000);
    if(inet_pton(AF_INET, "127.0.0.1", &addr.sin_addr) <= 0){
        printf("inet_pton() failed.\n");
        closesocket(sock);
        WSACleanup();
        return 1;
    }

    if(connect(sock, (const struct sockaddr*)&addr, sizeof(addr)) == SOCKET_ERROR){
        printf("Client connect() failed: %d\n", WSAGetLastError());
        closesocket(sock);
        WSACleanup();
        return 1;
    }
    
    char input[64];
    C2S_ActionPacket req;
    S2C_StatePacket res;
    if(recv_all(sock, &res, sizeof(res)) <= 0){
        printf("Failed to receive initial state.\n");
        closesocket(sock);
        WSACleanup();
        return 1;
    }

    const char* act_name[] = {"알수없음", "공격", "방어", "스킬"};

    printf("=== Battle Start! (HP: %d, MP: %d vs NPC HP: %d) ===\n",res.player_hp,res.player_mp,res.npc_hp);

    while(1){
        printf("행동 선택 [1: 공격, 2: 방어, 3: 스킬(MP 20)] : ");
        if(fgets(input, sizeof(input), stdin) == NULL){
            break;
        }

        int choice = atoi(input);
        if (choice < 1 || choice > 3){
            printf("1~3 사이의 숫자를 입력하세요.\n");
            continue;
        }

        int player_select = 0;
        while(choice == 3 && res.player_mp < 20){
            printf("경고! : MP가 20 미만인 경우 데미지가 10 입니다! 진행하시려면 1, 아니면 2를 입력하세요 : ");
            if(fgets(input, sizeof(input), stdin) == NULL){
                player_select = 2;
                break;
            }

            player_select = atoi(input);
            if(player_select != 1 && player_select != 2){
                printf("잘못된 입력입니다. 진행(1) 또는 취소(2)를 입력하세요.\n");
                continue;
            }
            break;
        }
        if(player_select == 2) continue;

        req.action = (uint8_t)choice;
        if(send_all(sock, &req, sizeof(req)) < 0){
            printf("Client send_all() failed: %d\n", WSAGetLastError());
            break;
        }

        int r = recv_all(sock, &res, sizeof(res));
        if (r == 0) {
            printf("Server closed connection.\n");
            break;
        }
        if (r < 0) {
            printf("Client recv_all() failed: %d\n", WSAGetLastError());
            break;
        }

        const char* npc_str = (res.npc_action >= 1 && res.npc_action <= 3)
                              ? act_name[res.npc_action] : act_name[0];

        printf("----------------------------------------\n");
        printf("NPC 행동: %s\n", npc_str);
        printf("입힌 데미지: %d | 받은 데미지: %d\n", res.player_dmg, res.npc_dmg);
        printf("내 상태 -> HP: %d, MP: %d | NPC HP: %d\n",
               res.player_hp, res.player_mp, res.npc_hp);
        printf("----------------------------------------\n");

        // 4. 게임 종료 플래그 확인
        if (res.is_game_over != 0) {
            if(res.is_game_over == 1) printf("\n>>> 승리했습니다! <<<\n");
            else if(res.is_game_over == 2) printf("\n>>> 패배했습니다... <<<\n");
            else printf("\n>>> 무승부입니다. <<<\n");
            break;
        }
    }

    closesocket(sock);
    WSACleanup();
    return 0;
}