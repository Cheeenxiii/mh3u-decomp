#include "types.h"

s32 forEach(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_0097cdfc;

s32 func_0055a41c(u8 *arg0) {
    (*(f32 *)((u8 *)(arg0) + 0x1C)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x2C)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x3C)) = 0.0f;
    return forEach((s32) (arg0 + 0x40), (s32) &func_0097cdfc, 0x38, 8) - 0x40;
}
