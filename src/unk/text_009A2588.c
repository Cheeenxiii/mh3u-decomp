#include "types.h"



void func_009a2588(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;

    temp_r1 = 1 << (arg2 & 0x1F);
    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x128));
    if (arg1 != 0) {
        var_r1 = temp_r1 | temp_r2;
    } else {
        var_r1 = temp_r2 & ~temp_r1;
    }
    (*(s32 *)((u8 *)(arg0) + 0x128)) = var_r1;
}
