#include "types.h"

s32 func_005bfce8(s32, u8 *, s32);
extern s32 data_00c1bff8;

void func_008456a8(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r0 = (u8 *)arg0 + 0x1800 + 0x248;
    temp_r1 = *(u8 **)temp_r0;
    if (*(u8 *)(temp_r1 + 0x11) == 0) {
        *(u8 *)(temp_r1 + 0x11) = 1U;
        temp_r1_2 = *(u8 **)temp_r0;
        if (!(*(s32 *)(temp_r1_2 + 0x8C) & 8)) {
            func_005bfce8(data_00c1bff8, temp_r1_2, 3);
        }
    }
}
