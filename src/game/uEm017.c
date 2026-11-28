#include "types.h"

u8 func_0082bf70(s32 arg0);

s32 func_0077e8c4(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((*(u8 *)((u8 *)(*(s32 *)(arg1 + arg0)) + 0xDC) == 0) || (var_r0 = func_0082bf70(arg0), var_r0 != 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
