#include "types.h"

u8 *func_0062887c(s32);
s32 func_00629e54(s32);
s32 func_0063d23c(s32, s32, s32);
extern s32 data_00c409d0;
extern s32 data_00c42538;

void func_00648004(void)
{
}

void startTimer_00648008(s32 arg0, s32 arg1) {
    u8 *temp_r4;
    
    s32 temp_r5;

    temp_r5 = arg1;
    temp_r4 = (u8 *)(arg0 + 0x2800 + 0x3D8);
    if (*(u8 *)(temp_r4 + 0x10) == 0) {
        *(u8 *)(temp_r4 + 0x10) = 1;
        
        *(s32 *)(temp_r4 + 0x14) = (s32)(((u8 *)(func_0062887c(data_00c409d0))) - (u8 *)func_00629e54(data_00c409d0));
        func_0063d23c(data_00c42538, temp_r5, 1);
    }
}
