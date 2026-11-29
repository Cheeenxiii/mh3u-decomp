#include "types.h"
#include "ptr.h"

u8 *func_0053b5c8(s32, s32);
extern s32 data_00b71d84;

void init_00a2d1a4(void) {
    u8 *temp_r0;

    temp_r0 = func_0053b5c8(0x88, 0x10);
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
    LDP(s32, temp_r0, 0) = &data_00b71d84;
    LD(s32, temp_r0, 0x64) = 0;
    LD(s32, temp_r0, 0x68) = 0;
    LD(s32, temp_r0, 0x6C) = 0;
    LD(s32, temp_r0, 0x70) = 0;
    LD(s32, temp_r0, 0x74) = 0;
    LD(s32, temp_r0, 0x78) = 0;
    LD(s32, temp_r0, 0x7C) = 0;
    LD(s32, temp_r0, 0x80) = 0;
}
