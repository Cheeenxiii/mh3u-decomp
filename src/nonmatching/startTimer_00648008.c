/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0062887c(s32);
s32 func_00629e54(s32);
s32 func_0063d23c(s32, s32, s32);
extern s32 data_00c409d0;
extern s32 data_00c42538;

void startTimer_00648008(s32 arg0, s32 arg1) {
    u8 *temp_r4;
    u8 *temp_r7;
    s32 temp_r5;

    temp_r5 = arg1;
    temp_r4 = (u8 *)(arg0 + 0x2800 + 0x3D8);
    if (*(u8 *)(temp_r4 + 0x10) == 0) {
        *(u8 *)(temp_r4 + 0x10) = 1;
        temp_r7 = func_0062887c(data_00c409d0);
        *(s32 *)(temp_r4 + 0x14) = (s32)(temp_r7 - (u8 *)func_00629e54(data_00c409d0));
        func_0063d23c(data_00c42538, temp_r5, 1);
    }
}
