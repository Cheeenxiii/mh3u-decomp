#include "types.h"

s32 cUnit_ctor(u8 *self);
s32 func_0015a9f0(s32 arg0);
extern s32 data_00b51b94;

s32 func_002ad074(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0_2 = (u8 *) cUnit_ctor(arg0);
    (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b51b94;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x30)) = arg1;
    temp_r0 = (u8 *) (func_0015a9f0((s32) (temp_r0_2 + 0x30 + 4)) - 0x34);
    (*(s32 *)((u8 *)(temp_r0) + 0x7C4)) = 0;
    (*(f32 *)((u8 *)(temp_r0) + 0x7C8)) = 1.0f;
    return (s32) temp_r0;
}
