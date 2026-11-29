#include "types.h"

extern s32 data_00b50af4;
extern s32 data_00b54e0c;
extern s32 data_00ca0568;

void func_0031940c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0xB;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b50af4;
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) data_00ca0568;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b54e0c;
    (*(f32 *)((u8 *)(arg0) + 0x1C)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x2C)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x3C)) = 0.0f;
}
