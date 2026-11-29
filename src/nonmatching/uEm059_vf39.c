/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00332d8c(s32 *, u8 *, s32);
s32 func_0082f718(u8 *);
s32 func_008858f8(s32);
s32 getItemId_00885920(s32);
extern s32 data_00c39f90;

s32 uEm059_vf39(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 var_r5;
    s32 var_r7;
    u8 *temp_r1;

    sp0 = (*(s32 *)((u8 *)(arg1) + 0));
    sp4 = (*(s32 *)((u8 *)(arg1) + 4));
    sp8 = (*(s32 *)((u8 *)(arg1) + 8));
    spC = (*(s32 *)((u8 *)(arg1) + 0xC));
    sp10 = (*(s32 *)((u8 *)(arg1) + 0x10));
    sp14 = (*(s32 *)((u8 *)(arg1) + 0x14));
    sp18 = (*(s32 *)((u8 *)(arg1) + 0x18));
    sp1C = (*(s32 *)((u8 *)(arg1) + 0x1C));
    temp_r1 = arg1 + 0x20;
    (*(s32 *)((u8 *)(&sp20) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x20));
    (*(s32 *)((u8 *)(&sp20) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 4));
    (*(s32 *)((u8 *)(&sp20) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 8));
    (*(s32 *)((u8 *)(&sp20) + 0xC)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0xC));
    (*(s32 *)((u8 *)(&sp20) + 0x10)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x10));
    (*(s32 *)((u8 *)(&sp20) + 0x14)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x14));
    (*(s32 *)((u8 *)(&sp20) + 0x18)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x18));
    var_r7 = -1;
    var_r5 = 1;
    if (((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 3)) == 0x3B) && ((u16) (*(s32 *)((u8 *)(arg1) + 8)) == 3)) {
        if ((*(u16 *)((u8 *)(arg1) + 0xA)) == 0x11) {
            if ((func_008858f8(data_00c39f90) != 0) && (getItemId_00885920(data_00c39f90) == 0x2AB) && (func_0082f718(arg0) == 0x43)) {
                var_r5 = 0;
            }
            if ((u16) (*(s32 *)((u8 *)(arg1) + 8)) == 3) {
                goto block_10;
            }
            goto block_14;
        }
block_10:
        if (((*(u16 *)((u8 *)(arg1) + 0xA)) != 0x12) || (func_008858f8(data_00c39f90) == 0) || (getItemId_00885920(data_00c39f90) != 0x2AB) || (func_0082f718(arg0) != 0x47)) {
block_14:
            if (var_r5 != 0) {
                goto block_15;
            }
        }
    } else {
block_15:
        var_r7 = func_00332d8c(&sp0, arg0, 0xFF);
    }
    return var_r7;
}
