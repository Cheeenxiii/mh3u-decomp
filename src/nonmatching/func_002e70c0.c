/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e6140(s32, s32 *, u8, s32, s32);
u8 func_004155f8(s32);
s32 func_00415b8c(s32, s32 *, s32, s32, s32, s32);
extern s32 data_00c17a08;

/* initLobbyNetwork */
void func_002e70c0(s32 arg0) {
    volatile s32 sp8;
    volatile s32 spC;
    volatile s32 sp10;
    volatile s32 sp14;
    volatile s32 sp18;
    volatile s32 sp1C;
    volatile s32 sp20;
    volatile s32 sp24;
    volatile s32 sp28;

    sp8 = 0;
    spC = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    sp1C = 0;
    sp20 = 0;
    sp24 = 0;
    sp28 = 0;
    func_002e6140(arg0, (s32 *)&sp8, func_004155f8(data_00c17a08), 0, 0x18);
    func_00415b8c(data_00c17a08, (s32 *)&sp8, 0x24, 0x402, 0x10, 6);
}
