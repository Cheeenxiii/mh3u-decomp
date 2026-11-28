/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002d2150(s32 *, s32);

void func_005fed58(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 var_r1_2;
    s32 temp_r1_2;
    s32 var_r1;
    u8 temp_r2;
    u8 var_r2;
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = (u8 *)(arg0 + 0x8C00 + 0x1FC);
    temp_r1 = (u8 *)(arg1 + (s32)temp_r0);
    temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 0x54));
    if (temp_r2 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    (*(u8 *)((u8 *)(temp_r1) + 0x54)) = var_r2;
    temp_r1_2 = (*(s32 *)((u8 *)(temp_r0) + 0x50));
    if (temp_r2 == 0) {
        var_r1 = temp_r1_2 + 1;
    } else {
        var_r1 = temp_r1_2 - 1;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x50)) = var_r1;
    if (temp_r2 == 0) {
        var_r1_2 = 0x39;
    } else {
        var_r1_2 = 0x3A;
    }
    func_002d2150(&sp0, var_r1_2);
}
