/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b9eacc;
extern u8 data_00c406c0;

void func_00620098(u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = &data_00c406c0 + 0x4C00;
    temp_r0_2 = temp_r0 + 0x1D8;
    (*(s32 *)((u8 *)(temp_r0) + 0x1D8)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x20)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x24)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x28)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x2C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x30)) = 0;
    (*(void **)((u8 *)(temp_r0_2) + 4)) = arg1;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x34)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x30)) = (s32) *(&data_00b9eacc + ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 2)) * 4));
}
