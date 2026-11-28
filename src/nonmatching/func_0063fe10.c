/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0062887c(s32);
s32 func_00629e54(s32);
s32 func_0063d13c(s32, s32);
extern s32 data_00c409d0;
extern s32 data_00c42538;

void func_0063fe10(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;
    u8 *temp_r8;

    temp_r4 = (u8 *)(arg0 + 0x2800 + 0x3D8);
    if (*(u8 *)(temp_r4 + 0x18) == 0) {
        *(u8 *)(temp_r4 + 0x18) = 1U;
        temp_r8 = func_0062887c(data_00c409d0);
        *(s32 *)(temp_r4 + 0x1C) = (s32)(temp_r8 - func_00629e54(data_00c409d0));
        if (arg2 != 0) {
            func_0063d13c(data_00c42538, arg1);
        }
    }
}
