#include "types.h"

extern s32 data_00c3b9c8;

s32 func_00256dac(void) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(&data_00c3b9c8) + 4))) + 0x14));
    if (temp_r0 != 0) {
        temp_r0 = temp_r0 + 0x1D8;
        if (temp_r0 != 0) {
            if ((s32) (*(s8 *)((u8 *)((temp_r0 + 0x100)) + 0xC8)) > 0) {
                return 1;
            }
        }
    }
    return 0;
}
