/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearMemory(s8 *, s32);
s32 func_002e7434(u8 *);
s8 func_004155f8(s32);
s32 func_00415b8c(s32, s8 *, s32, u8, s32, s32);
extern s32 data_00c17a08;

/* sendLobbyPacket */
void sLobbyNetwork_sendLobbyPacket_002e7be0(u8 *arg0, u8 *arg1, u8 *arg2) {
    s8 sp8;
    s8 sp9;
    s8 spA;
    u16 sp2E;
    u16 sp30;

    if (func_002e7434(arg0) != 0) {
        clearMemory(&sp8, 0x2A);
        sp8 = 0xF;
        sp9 = 1;
        spA = func_004155f8(data_00c17a08);
        sp2E = (*(u16 *)((u8 *)(arg2) + 0xE78));
        sp30 = (*(u16 *)((u8 *)(arg2) + 0xE7A));
        func_00415b8c(data_00c17a08, &sp8, 0x2A, (*(u8 *)((u8 *)(arg2) + 0x3C)), 0x10, 6);
    }
}
