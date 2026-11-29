#include "types.h"

u8 * func_001f36f0(u8 *self);
extern s32 data_00b57aec;

s32 func_003ba6e8(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_001f36f0(arg0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b57aec;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x200)) = 0;
    (*(f32 *)((u8 *)(temp_r0) + 0x204)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0) + 0x208)) = 0.0f;
    return (s32) temp_r0;
}
