#include "types.h"

u8 * init_0018be9c(u8 *self);
s32 sCollision_SbcInfo_ctor_0018bf68(s32 p);

s32 func_0016d744(u8 *arg0) {
    (*(f32 *)((u8 *)(arg0) + 0x14)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x24)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x34)) = 0.0f;
    return (s32) (init_0018be9c(arg0 + 0x38) - 0x38);
}

s32 sCollision_SbcInfo_release(s32 p) {
    return sCollision_SbcInfo_ctor_0018bf68(p + 0x38) - 0x38;
}
