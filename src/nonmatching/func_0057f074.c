/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_0057bfa8(u8, s32, s32, s32, s32, s32, s32);
s32 func_008fb3e4(s32);

void func_0057f074(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x1D4));
    var_r0 = 0;
    if (temp_r1 != 0) {
        var_r0 = func_008fb3e4(temp_r1);
    }
    if ((arg2 != 0) && (arg1 & 3)) {
        (*(u8 *)((u8 *)(arg0) + 0x2A2)) = func_0057bfa8((*(u8 *)((u8 *)(arg0) + 0x2A2)), var_r0, arg1, 1, 2, 3, 0);
    }
}
