#include "types.h"
#include "ptr.h"

u8 *func_0057a1d0();
extern s32 data_00b732f8;

void func_00574320(void *self, s8 arg1, s8 arg2) {
    u8 *temp_r0;

    temp_r0 = func_0057a1d0();
    LD(s8, temp_r0, 0x10) = arg1;
    LD(s32, temp_r0, 0x14) = 0;
    LDP(s32, temp_r0, 0) = &data_00b732f8;
    LD(s32, temp_r0, 0x18) = 0;
    LD(s8, temp_r0, 0x11) = arg2;
}
