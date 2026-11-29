#include "types.h"

s32 func_004f083c(s32 arg0, s32 arg1);
extern s32 data_00b70f4c;

s32 func_004f4b4c(s32 arg0) {
    s32 sp0;
    u8 *temp_r0;

    temp_r0 = (u8 *) func_004f083c(arg0, (s32) &sp0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b70f4c;
    (*(s32 *)((u8 *)(temp_r0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x68)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x6C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x70)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x64)) = 0;
    return (s32) temp_r0;
}
