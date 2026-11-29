/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e7434(u8 *arg0);
s32 func_004155f8(s32 arg0);
s32 func_00415b8c(s32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern s32 data_00c17a08;
extern u8 *data_00c3b978;

void sLobbyNetwork_sendLobbyPacket(s32 arg1) {
    u8 buf[0x2a];
    s32 i;

    for (i = 0; i < 0x2a; i++) {
        buf[i] = 0;
    }

    if (func_002e7434((u8 *)arg1) != 0) {
        buf[0] = 0x11;
        buf[1] = 0x01;
        buf[2] = (u8)func_004155f8(data_00c17a08);
        *(u32 *)(buf + 0x24) = *(u32 *)(data_00c3b978 + 0x24);
        func_00415b8c(data_00c17a08, (s8 *)buf, 0x2a, arg1, 0x10, 6);
    }
}
