#include "types.h"
#include "ptr.h"

u8 *func_00523bd4(s32);
extern s32 data_00c406a0;

void func_00593fe8(u8 *arg0, s8 arg1, s8 arg2) {
    u8 *temp_r0;

    LD(s8, arg0, 0x39) = arg1;
    LD(s8, arg0, 0x32) = 0x1B;
    LD(s8, arg0, 0x374) = arg2;
    temp_r0 = func_00523bd4(data_00c406a0);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x15C) = 0x1F000;
    }
}
