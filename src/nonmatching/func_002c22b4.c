/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005aef80(u8 *);
u8 *func_00935f9c();
extern s32 data_00b5267c;

void func_002c22b4(void) {
    s32 temp_r0_2;
    s32 temp_r5;
    u8 *temp_r0;

    temp_r0 = func_00935f9c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5267c;
    temp_r5 = 0x26A4 | (0x26A4 >> 8);
    (*(s8 *)((u8 *)(temp_r0) + 0x26A4)) = 1;
    *((u8 *)((0x26A4 | (0x26A4 >> 0xD)) + temp_r0)) = 0;
    *(u8 *)(temp_r5 + temp_r0) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x26A7)) = 0;
    temp_r0_2 = (func_005aef80(temp_r0 + 0x2400 + 0x2AC) - 0x2400) - 0x2AC;
    *(u8 *)(temp_r5 + 0xE + temp_r0_2) = temp_r0_2 + 0x2000 + 0x570;
}
