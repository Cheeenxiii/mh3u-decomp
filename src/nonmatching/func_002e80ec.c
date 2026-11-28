/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e7434(u8 *arg0);
s8 func_004155f8(s32);
s32 func_00415b8c(s32, s8 *, s32, s32, s32, s32);
extern s32 data_00c17a08;

/* name: updateLobbyNetwork */
void func_002e80ec(u8 *this) {
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;

    if (func_002e7434(this) != 0) {
        sp8 = 0;
        sp1C = 0;
        spC = 0;
        sp10 = 0;
        sp14 = 0;
        sp8 = 0xC;
        sp18 = 0;
        sp20 = 0;
        sp24 = 0;
        sp28 = 0;
        *((s8 *)&sp8 + 1) = 1;
        *((s8 *)&sp8 + 2) = func_004155f8(data_00c17a08);
        func_00415b8c(data_00c17a08, (s8 *)&sp8, 0x24, 0x402, 0x10, 6);
    }
}
