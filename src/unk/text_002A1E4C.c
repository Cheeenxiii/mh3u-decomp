#include "types.h"

void func_00998da4(s32 arg0, s32 arg1);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern s32 data_00c3b978;
extern s32 data_00c43360;

void func_002a1e4c(s32 arg0) {
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r4;

    temp_r4 = (u8 *) (data_00c3b978 + 0x14);
    rGUI_zeroMemory(data_00c3b978 + 0x230, 0x40);
    var_r0 = 0;
loop_1:
    temp_r1 = temp_r4 + (var_r0 * 4);
    var_r0 += 1;
    (*(s32 *)((u8 *)(temp_r1) + 0xB0)) = 0;
    if (var_r0 < 2U) {
        goto loop_1;
    }
    var_r0_2 = 0;
    do {
        temp_r1_2 = temp_r4 + (var_r0_2 * 4);
        var_r0_2 += 1;
        (*(s32 *)((u8 *)(temp_r1_2) + 0xB8)) = 0;
    } while (var_r0_2 < 2U);
    func_00998da4(data_00c43360, 0);
    var_r0_3 = 0;
    (*(s8 *)((u8 *)(temp_r4) + 0xD7)) = 0;
loop_6:
    temp_r1_3 = temp_r4 + (var_r0_3 * 4);
    var_r0_3 += 1;
    (*(s32 *)((u8 *)(temp_r1_3) + 0x100)) = 0;
    if (var_r0_3 < 4U) {
        goto loop_6;
    }
    var_r0_4 = 0;
    do {
        temp_r1_4 = temp_r4 + (var_r0_4 * 4);
        var_r0_4 += 1;
        (*(s32 *)((u8 *)(temp_r1_4) + 0x110)) = 0;
    } while (var_r0_4 < 4U);
}
