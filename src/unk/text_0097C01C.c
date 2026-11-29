#include "types.h"

extern s32 data_00b50af4;
extern s32 data_00b694c0;
extern s32 data_00ca0568;

void func_0097c01c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 8;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b50af4;
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) data_00ca0568;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b694c0;
    (*(f32 *)((u8 *)(arg0) + 0x5C)) = 0.0f;
}
