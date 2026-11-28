/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0057a1d0();
extern s32 data_00b732f8;

void func_00574320(s8 arg1, s8 arg2) {
    u8 *temp_r0;

    temp_r0 = func_0057a1d0();
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = arg1;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b732f8;
    (*(s32 *)((u8 *)(temp_r0) + 0x18)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x11)) = arg2;
}
