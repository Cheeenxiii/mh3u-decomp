#include "types.h"
#include "ptr.h"

u8 *func_00935f9c();
extern s32 data_00b507d8;

void func_00280698(void) {
    u8 *temp_r0; u8 * vv2;

    vv2 = func_00935f9c(); LDP(s32, temp_r0, 0) = &data_00b507d8; temp_r0 = vv2;
    LD(s8, temp_r0, 0xD4D) = 1;
    LD(s8, temp_r0, 0xD4C) = 0;
    LD(s8, temp_r0, 0x26A4) = 0;
}
