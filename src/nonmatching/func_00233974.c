/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 normalizePipeSeparators(u8 *, u8 *, s32);
s32 rGUI_zeroMemory(s32, s32);
s32 func_0010ebe8(u8 *, s32, s32 *, s32 *);
extern s32 data_00b85538;
extern s32 data_00cb9328;

void func_00233974(u8 *arg0) {
    u8 *var_r1;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3;
    s32 sp0[4];
    s32 sp10[4];

    if ((*(u8 *)(arg0 + 0x1F8) == 0xEF) && (*(u8 *)(arg0 + 0x1F9) == 0xBB) && (*(u8 *)(arg0 + 0x1FA) == 0xBF)) {
        var_r1 = arg0 + 0x100 + 0xFB;
    } else {
        var_r1 = arg0 + 0x1F8;
    }
    normalizePipeSeparators(arg0 + 0x8000 + 0x8B0, var_r1, 0x1000);
    temp_r0 = (*(s32 *)((u8 *)(&data_00b85538) + 0x18)) + ((*(s32 *)((u8 *)(&data_00cb9328) + 0x50)) * 0x50C) + 0x174;
    rGUI_zeroMemory(temp_r0, 0x370);
    temp_r2 = (*(s32 *)((u8 *)(&data_00cb9328) + 0x50));
    temp_r3 = (*(s32 *)((u8 *)(&data_00b85538) + 0x18));
    temp_r0 = temp_r3 + temp_r2 * 0x50C;
    sp0[0] = temp_r0 + 0x1C4;
    sp0[1] = temp_r0 + 0x214;
    sp0[2] = temp_r0 + 0x264;
    sp10[0] = temp_r0 + 0x2B4;
    sp10[1] = temp_r0 + 0x304;
    sp10[2] = temp_r0 + 0x354;
    sp10[3] = temp_r0 + 0x3A4;
    sp0[3] = temp_r0 + 0x3F4;
    func_0010ebe8(arg0 + 0x8000 + 0x8B0, 0, sp0, sp10);
}
