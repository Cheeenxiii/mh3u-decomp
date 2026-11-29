#include "types.h"

void func_002f604c(u8 *self, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x64)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(f32 *)((u8 *)(temp_r0) + 0x18)) = farg0;
    }
}

void func_002f6060(u8 *self, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x64)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(f32 *)((u8 *)(temp_r0) + 0x1C)) = farg0;
    }
}
