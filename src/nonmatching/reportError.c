/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00106250();
extern s32 data_00d8f7b8;

void reportError(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (arg0 & 0x80000000) {
        var_r0 -= 0x20;
    }
    var_r0 >>= 0x1B;
    if ((var_r0 != 1) && (var_r0 != -7U)) {
        (*(s8 *)((u8 *)(&data_00d8f7b8) + 1)) = 0;
        (*(s16 *)((u8 *)(&data_00d8f7b8) + 2)) = 0x9F99;
        (*(s8 *)((u8 *)(&data_00d8f7b8) + 0)) = 0;
        (*(u32 *)((u8 *)(&data_00d8f7b8) + 4)) = arg0;
        (*(s32 *)((u8 *)(&data_00d8f7b8) + 8)) = 0;
        func_00106250();
    }
}
