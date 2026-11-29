#include "types.h"

void func_00258070(s32 arg0, s32 arg1);
u8 * func_0062887c(s32 arg0);
s32 func_00629e54(s32 arg0);
s32 func_0063d23c(s32 arg0, s32 arg1, s32 arg2);
s32 func_00a39894(u8 *arg0);
extern s32 data_00c3b9cc;
extern s32 data_00c409d0;
extern s32 data_00c42538;

void startTimer_006480fc(s32 arg0, s32 arg1) {
    
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x2800 + 0x3D8);
    if ((*(u8 *)((u8 *)(temp_r4) + 8)) == 0) {
        (*(u8 *)((u8 *)(temp_r4) + 8)) = 1U;
        
        (*(s32 *)((u8 *)(temp_r4) + 0xC)) = (s32) (((u8 *)(func_0062887c(data_00c409d0))) - func_00629e54(data_00c409d0));
        func_0063d23c(data_00c42538, arg1, 6);
        if (func_00a39894((u8 *) arg1) != 0) {
            func_00258070(data_00c3b9cc, 1);
        }
    }
}
