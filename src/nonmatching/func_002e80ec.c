/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendLobbyPacket */
#include "types.h"
#include "game/sLobbyNetwork.h"

s32 func_002e7434(u8 *arg0);
s8 func_004155f8(s32 arg0);
s32 func_00415b8c(s32, s8 *, s32, s32, s32, s32);
extern s32 data_00c17a08;

void func_002e80ec(sLobbyNetwork *self) {
    u8 buf[0x24];
    s32 *p;
    u32 v;

    if (func_002e7434((u8 *)self) != 0) {
        p = (s32 *)buf;
        p[0] = 0x10C;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
        p[8] = 0;
        v = (u8)func_004155f8(data_00c17a08);
        buf[0] = (u8)v;
        buf[1] = 0;
        buf[2] = 0x01;
        func_00415b8c(data_00c17a08, (s8 *)buf, 0x24, 0x402, 0x10, 6);
    }
}
