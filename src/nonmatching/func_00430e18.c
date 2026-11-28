/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00974308();
extern s32 data_00b5dcf0;

void func_00430e18(void) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r3;
    s32 var_r3_2;
    u32 var_r2;
    u32 var_r2_2;
    u8 *temp_lr;
    u8 *temp_lr_2;
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5dcf0;
    var_r3 = 0;
    var_r2 = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    do {
        temp_r3 = var_r3 + 1;
        var_r2 += 2;
        temp_lr = temp_r0 + (temp_r3 * 4);
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x1EC)) = 0;
        var_r3 = temp_r3 + 1;
        (*(s32 *)((u8 *)(temp_lr) + 0x1EC)) = 0;
    } while (var_r2 < 0xEU);
    var_r3_2 = 0;
    var_r2_2 = 0;
    do {
        temp_r3_2 = var_r3_2 + 1;
        var_r2_2 += 2;
        temp_lr_2 = temp_r0 + (temp_r3_2 * 4);
        (*(s32 *)((u8 *)((temp_r0 + (var_r3_2 * 4))) + 0x224)) = 0;
        var_r3_2 = temp_r3_2 + 1;
        (*(s32 *)((u8 *)(temp_lr_2) + 0x224)) = 0;
    } while (var_r2_2 < 0xCU);
}
