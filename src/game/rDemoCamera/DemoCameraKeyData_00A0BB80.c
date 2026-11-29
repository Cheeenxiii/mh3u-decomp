#include "types.h"

u8 * func_00254268(s32 arg0, s32 arg1);
extern s32 data_00b6cd34;

void func_00a0bb88(void) {
    u8 *temp_r0;

    temp_r0 = func_00254268(0x38, 0x10);
    if (temp_r0 == NULL) {
        return;
    }
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6cd34;
    (*(f32 *)((u8 *)(temp_r0) + 0x24)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0) + 0x34)) = 0.0f;
}
