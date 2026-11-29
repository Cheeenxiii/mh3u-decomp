#include "types.h"

s32 forEach(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_0097cdec;

void func_0053cfa4(u8 *arg0) {
    u8 *temp_r0;

    (*(f32 *)((u8 *)(arg0) + 0x2C)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x4C)) = 0.0f;
    temp_r0 = (u8 *) (forEach((s32) (arg0 + 0x60), (s32) &func_0097cdec, 0x10, 2) - 0x60);
    (*(f32 *)((u8 *)(temp_r0) + 0xA4)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0) + 0xF4)) = 0.0f;
}
