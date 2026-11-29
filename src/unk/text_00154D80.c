#include "types.h"

s32 init_001421dc(u8 *arg0, s32 arg1);
extern s32 data_00b6b6cc;

s32 init_00154d80(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) init_001421dc(arg0, arg1);
    (*(s32 *)((u8 *)(temp_r0) + 0x50)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6b6cc;
    (*(s32 *)((u8 *)(temp_r0) + 0x54)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x58)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x59)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x5A)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x5B)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x5C)) = 0xFFFF;
    return (s32) temp_r0;
}
