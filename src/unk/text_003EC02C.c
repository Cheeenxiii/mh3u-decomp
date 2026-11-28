#include "types.h"

void func_003ec02c(void)
{
}

void setVisible_003ec030(u8 *arg0, s8 arg1) {
    s32 (*var_r1)(u8 *);
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0));
    if (arg1 != 0) {
        var_r1 = (*(s32 (**)(u8 *))((u8 *)(temp_r0) + 0xD4));
    } else {
        var_r1 = (*(s32 (**)(u8 *))((u8 *)(temp_r0) + 0xD8));
    }
    var_r1(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x1EC)) = arg1;
}
