#include "types.h"

u8 * func_001f36f0(u8 *self);
extern s32 data_00b53d58;

s32 func_002f9738(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_001f36f0(arg0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b53d58;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x200)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x204)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x20C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x210)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x214)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x218)) = 0;
    return (s32) temp_r0;
}
