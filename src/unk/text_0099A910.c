#include "types.h"

s32 rGUI_copyMemory(s32 (*)[], s32 *, s32);
extern s32 data_00b076a8;

u32 func_0099a910(void *self, s32 arg1) {
    s32 sp0[0x32];
    u32 var_r0;

    rGUI_copyMemory((s32 (*)[]) &sp0[0], &data_00b076a8, 0xC8);
    var_r0 = 0;
loop_1:
    if (sp0[var_r0] != arg1) {
        var_r0 += 1;
        if (var_r0 >= 0x32U) {
            return -1U;
        }
        goto loop_1;
    }
    return var_r0;
}

s32 func_0099a95c(void *self, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg1 + (arg3 * 0x4C) + 0x4C00) + 0x3A8;
    if ((*(u16 *)(temp_r0) != arg2) && (*(u16 *)(temp_r0 + 8) != arg2)) {
        if ((*(u16 *)(temp_r0 + 0xA) != arg2) && (*(u16 *)(temp_r0 + 2) != arg2)) {
            if ((*(u16 *)(temp_r0 + 4) != arg2) && (*(u16 *)(temp_r0 + 6) != arg2)) {
                if (*(u16 *)(temp_r0 + 0xC) != arg2) {
                    return 0;
                }
                return 1;
            }
            return 1;
        }
        return 1;
    }
    return 1;
}
