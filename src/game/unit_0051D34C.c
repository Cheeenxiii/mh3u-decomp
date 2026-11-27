#include "types.h"

s32 func_0051d6e8(s32, u8, s32, s32);
u8 *func_0057ab4c(s32);
s32 func_0057abe8(u8);

void func_0051d34c(s32 arg0, s32 arg1) {
    u8 *temp_r4;

    temp_r4 = func_0057ab4c(arg1);
    if ((arg0 != 0) && (temp_r4 != NULL)) {
        func_0051d6e8(arg0, (*(u8 *)((u8 *)(temp_r4) + 4)), func_0057abe8((*(u8 *)((u8 *)(temp_r4) + 5))), 0);
    }
}
