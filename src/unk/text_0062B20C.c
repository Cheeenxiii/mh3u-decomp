#include "types.h"

u8 func_0062b20c(s32 arg0) {
    u8 var_r0;
    s32 temp;

    temp = (*(s32 *)((u8 *)((arg0 + 0xAC00)) + 0x398));
    if (temp != 0) {
        var_r0 = (*(u8 *)((u8 *)((temp + 0x8600)) + 0x8E));
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
