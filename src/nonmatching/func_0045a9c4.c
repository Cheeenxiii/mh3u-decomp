/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void *func_00974308(void *param_1);
extern s32 data_00b5ff08;

void func_0045a9c4(void) {
    u8 *temp_r0;
    s32 var_r3;
    s32 var_r2;

    temp_r0 = func_00974308(0);
    var_r3 = 0;
    var_r2 = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5ff08;
    for (var_r2 = 0; var_r2 < 0xA; var_r2 += 2) {
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x1E8)) = 0;
        var_r3 += 1;
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x1E8)) = 0;
        var_r3 += 1;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x210)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x214)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x218)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x21C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x220)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x224)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x228)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x22C)) = 5;
}
