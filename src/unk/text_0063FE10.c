#include "types.h"
#include "ptr.h"

u8 *func_0062887c(s32);
s32 func_00629e54(s32);
s32 func_0063d13c(s32, s32);
extern s32 data_00c409d0;
extern s32 data_00c42538;
u8 *func_005aed6c(s32, u8);
extern P(u8) data_00c3b978;
extern P(void *) data_00ca8910;

void startTimer(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;
    

    temp_r4 = (u8 *)(arg0 + 0x2800 + 0x3D8);
    if (*(u8 *)(temp_r4 + 0x18) == 0) {
        *(u8 *)(temp_r4 + 0x18) = 1U;
        
        *(s32 *)(temp_r4 + 0x1C) = (s32)(((u8 *)(func_0062887c(data_00c409d0))) - func_00629e54(data_00c409d0));
        if (arg2 != 0) {
            func_0063d13c(data_00c42538, arg1);
        }
    }
}

typedef s32 VFnA(void *);
void func_0063fe80(s32 arg0) {
    u8 *var_r0;

    var_r0 = func_005aed6c(arg0, LD(u8, data_00c3b978, 0x389));
    if (var_r0 != NULL) {
        var_r0 = (u8 *) *var_r0;
    }
    if ((s32) (LD(u8, data_00c3b978, 0x38A)) < (s32) var_r0) {
        VCALL(data_00ca8910, 0xA, VFnA)(data_00ca8910);
    }
}
