#include "types.h"
#include "ptr.h"

u8 *func_0053b244(s32, s32);
extern s32 data_00b71d50;

void func_00a2d14c(void) {
    u8 *temp_r0;

    temp_r0 = func_0053b244(0x68, 0x10);
    if (temp_r0 == NULL) {
        return;
    }
    LD(s32, temp_r0, 0x18) = 0;
    LD(s32, temp_r0, 0x1C) = 0;
    LD(s32, temp_r0, 0x20) = 0;
    LD(s32, temp_r0, 0x24) = 0;
    LD(s32, temp_r0, 0x28) = 0;
    LD(s32, temp_r0, 0x2C) = 0;
    LD(s32, temp_r0, 0x30) = 0;
    LD(s32, temp_r0, 0x34) = 0;
    LDP(s32, temp_r0, 0) = &data_00b71d50;
}
