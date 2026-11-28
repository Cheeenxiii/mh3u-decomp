/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEach(s32 **, s32 *, s32, s32);
s32 **func_0056500c();
extern s32 data_00b5a274;
extern s32 func_003e28c4;

void func_003e2dc8(void) {
    s32 **temp_r0;
    s32 var_r2;
    u32 var_r1;
    u8 *temp_r0_2;
    u8 *temp_r3;

    temp_r0 = func_0056500c();
    *temp_r0 = &data_00b5a274;
    temp_r0_2 = (u8 *)forEach(temp_r0 + 0x38, &func_003e28c4, 0x18, 0x20) - 0x38;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x30)) = 0;
    (*(s8 *)((u8 *)(temp_r0_2) + 0x34)) = 1;
    var_r1 = 0;
    var_r2 = 0;
    do {
        (*(void **)((u8 *)((temp_r0_2 + (var_r2 * 0x18))) + 0x3C)) = temp_r0_2;
        temp_r3 = temp_r0_2 + ((var_r2 + 1) * 0x18);
        var_r1 += 2;
        var_r2 += 2;
        (*(void **)((u8 *)(temp_r3) + 0x3C)) = temp_r0_2;
    } while (var_r1 < 0x20U);
}
