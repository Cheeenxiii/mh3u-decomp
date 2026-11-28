#include "types.h"

s32 func_009181a4(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xB50)) & 0x40;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
