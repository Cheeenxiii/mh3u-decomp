/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0086f18c();
extern s32 data_00b6a2d4;
extern u8 *data_00c42538;

void func_009beec4(void) {
    u8 *temp_r0;
    u8 *temp_r1;
    s32 *temp_r2;

    temp_r0 = func_0086f18c();
    temp_r1 = temp_r0 + 0x400;
    temp_r2 = (s32 *)&data_00b6a2d4;
    temp_r1 += 0x2C;
    (*(s32 *)((u8 *)(temp_r0) + 0x430)) = (s32)temp_r1;
    (*(s32 *)((u8 *)(temp_r0) + 0x42C)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = temp_r2;
    temp_r2 = (s32 *)data_00c42538;
    (*(s32 *)((u8 *)(temp_r0) + 0x424)) = (*(s32 *)((u8 *)(temp_r2) + 0x3B0));
    (*(s32 *)((u8 *)(temp_r0) + 0x428)) = (*(s32 *)((u8 *)(temp_r2) + 0x438));
}
