/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 init_005aef80(s32 **);
s32 **func_0086f18c();
extern s32 data_00b6a9b4;
extern u8 *data_00c42538;

void func_009e90ec(void) {
    s32 **temp_r0;
    u8 *temp_r0_2;
    s32 *temp_r1;
    s32 *temp_r2;

    temp_r0 = func_0086f18c();
    *temp_r0 = &data_00b6a9b4;
    temp_r0_2 = (u8 *)init_005aef80(temp_r0 + 0x110) - 0x440;
    temp_r1 = (s32 *)(temp_r0_2 + 0x400 + 0x2C);
    temp_r2 = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x44C)) = (s32) temp_r1;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x42C)) = (s32) temp_r2;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x430)) = (s32) temp_r2;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x434)) = (s32) temp_r2;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x438)) = (s32) temp_r2;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x43C)) = (s32) temp_r2;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x440)) = (s32) temp_r2;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x444)) = (s32) temp_r2;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x448)) = (s32) temp_r2;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x400));
    (*(s32 *)((u8 *)(temp_r0_2) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x488));
}
