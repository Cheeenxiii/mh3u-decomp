#include "types.h"

extern s32 data_00b6b85c;

s32 init_0015cb7c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6b85c;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(f32 *)((u8 *)(arg0) + 0x24)) = 0.0f;
    (*(s8 *)((u8 *)(arg0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3C)) = 0;
    return (s32) arg0;
}
