#ifndef PROTOCOL_H
#define PROTOCOL_H

#include <winsock2.h>
#include <stdint.h>

typedef enum {
    ACT_ATTACK = 1,
    ACT_DEFEND = 2,
    ACT_SKILL = 3
} ActionType;

#pragma pack(push, 1)
typedef struct {
    uint8_t action;
} C2S_ActionPacket;

typedef struct {
    int32_t player_hp;
    int32_t player_mp;
    int32_t npc_hp;
    uint8_t npc_action;
    int32_t player_dmg;
    int32_t npc_dmg;
    uint8_t is_game_over;
} S2C_StatePacket;
#pragma pack(pop)

static int send_all(SOCKET s, const void* buf,int len) {
    const char* p = (const char*)buf;
    int total = 0;
    while(total < len) {
        int n = send(s, p + total, len - total, 0);
        if(n <= 0) return -1;
        total += n;
    }
    return 1;
}

static int recv_all(SOCKET s, void* buf, int len) {
    char* p = (char*)buf;
    int total = 0;
    while(total < len) {
        int n = recv(s, p + total, len - total, 0);
        if(n == 0) return 0;
        if(n < 0) return -1;
        total += n;
    }
    return 1;
}

#endif