#include "types.h"

extern s32 data_00c9f3a4;

s32 func_00622664(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r1;
    u32 temp_r5;

    if (*(s32 *)(arg0 + 0x3FC) != 0) {
        temp_r5 = 1 & ~arg2;
        temp_r1 = (u32)(*(s32 *)(arg0 + (arg1 * 4) + 0x40C) + 1) % 3U;
        if (*(u8 *)(data_00c9f3a4 + (arg1 * 0x48) + (temp_r5 * 0x24) + 0x2B4) == 0) {
            if (*(u32 *)(arg0 + (arg1 * 4) + 0x404) != temp_r1) {
                return 1;
            }
        }
    }
    return 0;
}
