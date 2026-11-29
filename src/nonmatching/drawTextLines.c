/* Not matching yet: equivalent code, a few instructions differ. */
/* name: drawTextLines */
#include "types.h"

s32 clearMemory(s32, s32);
u8 *findItemById(s32);
u16 func_0058e1a4(void *, u32);
s32 func_005e2a84();
s32 func_005fe3f8(s32, s32, s32, u16 *);
s32 pickWeightedItem(s32, s32, s32, u16 *);
extern s32 data_00c3b978;
extern s32 data_00c43360;

void drawTextLines(s32 arg1) {
    u16 sp0;
    u8 *sp4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 var_fp;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r8;
    s32 var_sb;
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u8 *temp_r6;
    u8 *temp_sl;

    func_005e2a84();
    temp_sl = findItemById(arg1);
    var_r5 = 0;
    var_sb = 0x14;
    temp_r6 = (u8 *)data_00c43360 + 0x7400 + 0x3A8;
    sp4 = (u8 *)data_00c43360 + 0x7400 + 0x1A8;
    sp0 = *(u16 *)(temp_r6 + 0xD2);
    clearMemory(arg1, 0x78);
    temp_r7 = ((*(u16 *)(temp_sl + 0x20)) - 1) * 3;
    if (*(u8 *)(temp_r6 + 0xA9) == 3) {
        var_fp = 2;
        var_r8 = 3;
        func_005fe3f8(arg1, arg1, temp_r7, &sp0);
        temp_r0 = func_0058e1a4((void *)data_00c3b978, sp0);
        sp0 = temp_r0;
        if ((s32)(temp_r0 % 100U) < 0x32) {
            var_r1 = arg1 + 4;
            goto block_14;
        }
    } else {
        var_fp = 5;
        var_r8 = 8;
        var_r6 = 0xB;
        func_005fe3f8(arg1, arg1 + 0x28, temp_r7 + 1, &sp0);
        temp_r0_2 = func_0058e1a4((void *)data_00c3b978, sp0);
        sp0 = temp_r0_2;
        if ((s32)(temp_r0_2 % 300U) < 0xC8) {
            var_r6 = 0xC;
            var_r1_2 = arg1 + 0x2C;
            var_r2 = temp_r7 + 1;
        } else {
            var_r1_2 = arg1;
            var_r5 = 1;
            var_r2 = temp_r7;
        }
        func_005fe3f8(arg1, var_r1_2, var_r2, &sp0);
        var_r5_2 = var_r5 + 1;
        func_005fe3f8(arg1, arg1 + (var_r5 * 4), temp_r7, &sp0);
        temp_r0_3 = func_0058e1a4((void *)data_00c3b978, sp0);
        sp0 = temp_r0_3;
        if ((s32)(temp_r0_3 % 100U) < 0x32) {
            temp_r1 = arg1 + (var_r5_2 * 4);
            var_r5_2 += 1;
            func_005fe3f8(arg1, temp_r1, temp_r7, &sp0);
        }
        if (*(u8 *)(sp4 + 0x2A9) != 1) {

        } else {
            func_005fe3f8(arg1, arg1 + (var_r6 * 4), temp_r7 + 1, &sp0);
            var_r6_2 = 0;
            do {
                temp_r1_2 = arg1 + (var_r5_2 * 4);
                var_r5_2 += 1;
                func_005fe3f8(arg1, temp_r1_2, temp_r7, &sp0);
                var_r6_2 += 1;
            } while (var_r6_2 < 2);
            temp_r0_4 = func_0058e1a4((void *)data_00c3b978, sp0);
            sp0 = temp_r0_4;
            if ((s32)(temp_r0_4 % 100U) < 0x32) {
                var_r1 = arg1 + (var_r5_2 * 4);
block_14:
                func_005fe3f8(arg1, var_r1, temp_r7, &sp0);
            }
        }
    }
    var_r5_3 = 0;
    temp_r6_2 = (*(u16 *)(temp_sl + 0x22)) - 1;
loop_26:
    if (var_r5_3 < var_r8) {
        if ((var_r5_3 < var_fp) || (temp_r0_5 = func_0058e1a4((void *)data_00c3b978, sp0), sp0 = temp_r0_5, ((s32)(temp_r0_5 & 0x1F) < 0x16))) {
            temp_r1_3 = arg1 + (var_sb * 4);
            var_sb += 1;
            pickWeightedItem(arg1, temp_r1_3, temp_r6_2, &sp0);
        }
        var_r5_3 += 1;
        goto loop_26;
    }
}
