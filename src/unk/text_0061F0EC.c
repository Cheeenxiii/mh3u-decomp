#include "types.h"

void func_005d3ba8(u8 *self, s32 arg1);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void func_0061f0ec(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 *temp_r7;
    u8 *var_r4;
    u8 *var_r5;

    var_r4 = arg1;
    temp_r7 = arg0 + 0x7400 + 0x284;
    var_r5 = arg2;
    rGUI_zeroMemory((s32) temp_r7, 0x130);
    if (var_r4 != NULL) {
        temp_r0 = (*(s32 *)((u8 *)(var_r4) + 4)) & 7;
        if ((temp_r0 != 2) && (temp_r0 != 1)) {
            var_r4 = NULL;
        }
    }
    if (var_r5 != NULL) {
        temp_r0_2 = (*(s32 *)((u8 *)(var_r5) + 4)) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            var_r5 = NULL;
        }
    }
    (*(void **)((u8 *)(temp_r7) + 0x120)) = var_r4;
    (*(void **)((u8 *)((temp_r7 + 0x120)) + 4)) = var_r5;
    (*(s8 *)((u8 *)(arg0) + 0x4D18)) = 0x18;
    (*(s8 *)((u8 *)(arg0) + 0x4D20)) = 1;
    func_005d3ba8(arg0, 0);
}
