#include "types.h"
#include "ptr.h"

u8 *func_0032e374();
extern s32 sGameCamera_vftable;
extern s32 data_00c3b9c8;

void func_002581e0(void)
{
}

void func_002581e4(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    LDP(s32, temp_r0, 0) = &sGameCamera_vftable;
    LD(s8, temp_r0, 0x10) = 1;
    LDP(void, &data_00c3b9c8, 4) = temp_r0;
    LD(s8, temp_r0, 0x20) = 0;
    LD(s32, temp_r0, 0x24) = 0;
    LD(s32, temp_r0, 0x14) = 0;
    LD(s32, temp_r0, 0x18) = 0;
    LD(s32, temp_r0, 0x1C) = 0;
}
