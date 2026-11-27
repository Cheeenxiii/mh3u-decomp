#include "types.h"

s32 func_00528820(s32 arg0, u32 arg1) {
    s32 var_r0;

    if ((arg1 >= 0xDU) || (var_r0 = (*(s32 *)((u8 *)((arg0 + (arg1 * 4))) + 0x24)), (var_r0 == 0))) {
        var_r0 = 0;
    }
    return var_r0;
}
