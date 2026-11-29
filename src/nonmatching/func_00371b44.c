/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setupRenderPass */
#include "types.h"

void func_0037568c(u8 *, s32, s32, s32, u8 *, s32, s32 *);
s32 func_00375f3c(u8 *, s32);
void func_0037b9ac(u8 *, u32, u32);
s32 func_0051e294(u8 *, s32);
s32 func_0051e434(u8 *, s32);
s32 func_00598e88(s32, s32, s32);
extern s32 data_00c40728;

void func_00371b44(s32 arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5, u32 arg8) {
    s32 spC;
    s32 sp10;
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r6;
    s32 var_sb;
    s32 var_sl;
    s32 var_z;
    u8 *var_r4;
    u8 *sp14;

    sp14 = (u8 *)arg1;
    var_r4 = arg2;
    temp_r5 = (*(s32 *)((u8 *)(&arg5) + 0));
    var_r6 = (*(s32 *)((u8 *)(&arg5) + 4));
    spC = 0;
    if (arg8 > 8U) {
        (*(s16 *)((u8 *)(sp14) + 0x33C)) = 8;
    } else {
        (*(s16 *)((u8 *)(sp14) + 0x33C)) = (s16) arg8;
    }
    func_0051e434(sp14 + 0x22C, 0);
    func_0051e294(sp14 + 0x22C, 3);
    temp_r0 = var_r6 & 3;
    if (temp_r0 != 0) {
        var_z = temp_r0 == 1;
        if ((temp_r0 != 1) && (var_z = temp_r0 == 2, (temp_r0 != 2))) {
            var_z = temp_r0 == 3;
        } else {
            spC = 1;
        }
        if (var_z) {
            goto block_9;
        }
    } else {
block_9:
        func_00375f3c(sp14, var_r6 & 3);
        func_0037b9ac(sp14, arg3, arg4);
        var_sl = 0;
        if (!(var_r6 & 0x800)) {
            if (var_r6 & 0x20) {
                var_sl = 2;
            } else if (var_r6 & 0x40) {
                var_sl = 1;
            }
        }
        if (temp_r5 != 0) {
            var_r6 |= 0x400;
        }
        var_sb = 0;
        var_r5 = 0;
        if ((s32) arg8 > 0) {
            do {
                func_0037568c(sp14, var_r5, spC, arg1 + ((*(s16 *)((u8 *)(var_r4) + 4)) * 4), var_r4, var_r6, &sp10);
                var_r5 += 1;
                if ((*(u8 *)((u8 *)(var_r4) + 1)) != 0) {
                    var_sb = arg1 + ((*(s16 *)((u8 *)(var_r4) + 4)) * 4);
                }
                var_r4 += 0x18;
            } while (var_r5 < (s32) arg8);
        }
        if ((var_sl != 0) && (var_sl == 1) && (var_sb != 0)) {
            func_00598e88(data_00c40728, 0, var_sb);
        }
    }
}
