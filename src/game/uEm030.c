#include "types.h"

s32 func_00624cf8(s32, s32, u16, s32);
extern s32 data_00c409d0;

void uEm030_vf57(s32 arg0) {
    u8 *temp_r4;
    u16 temp_r2;
    s32 temp_r1;

    temp_r4 = (u8 *)arg0 + 0x1C00 + 0x26C;
    temp_r2 = *(u16 *)temp_r4;
    if (temp_r2 != 0) {
        temp_r1 = *(s32 *)(temp_r4 + 4);
        if (temp_r1 != 0) {
            func_00624cf8(data_00c409d0, temp_r1, temp_r2, -1);
            *(u16 *)temp_r4 = 0U;
            *(s32 *)(temp_r4 + 4) = 0;
        }
    }
}

void func_0078d724(void)
{
}
