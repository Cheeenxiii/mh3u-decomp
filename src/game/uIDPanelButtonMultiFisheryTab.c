#include "types.h"

s32 func_00435184(u8 *, u8 *);

void func_00435110(u8 *arg0, u8 *arg1, s32 arg2) {
    u16 temp_r2;
    u8 *temp_r4;

    temp_r2 = *(u16 *)(arg0 + 0x4D4);
    if ((u32)temp_r2 < 0xCU) {
        *(u16 *)(arg0 + 0x4D4) = (u16)(temp_r2 + 1);
        temp_r4 = arg0 + temp_r2 * 0x24;
        *(s32 *)(temp_r4 + 0x324) = *(s32 *)arg1;
        temp_r4 += 0x324;
        *(s32 *)(temp_r4 + 4) = *(s32 *)(arg1 + 4);
        *(u8 *)(temp_r4 + 8) = *(u8 *)(arg1 + 8);
        *(s32 *)(temp_r4 + 0xC) = *(s32 *)(arg1 + 0xC);
        *(u16 *)(temp_r4 + 0x10) = *(u16 *)(arg1 + 0x10);
        func_00435184(arg0, temp_r4);
        *(s32 *)(temp_r4 + 0x18) += arg2;
        *(s32 *)(temp_r4 + 0x20) += arg2;
    }
}
