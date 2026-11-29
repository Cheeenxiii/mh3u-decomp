#include "types.h"

u8 *func_00935f9c();
extern s32 data_00b507d8;

void func_00280698(void) {
    u8 *temp_r0; u8 * vv2;

    vv2 = func_00935f9c(); (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b507d8; temp_r0 = vv2;
    (*(s8 *)((u8 *)(temp_r0) + 0xD4D)) = 1;
    (*(s8 *)((u8 *)(temp_r0) + 0xD4C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x26A4)) = 0;
}
