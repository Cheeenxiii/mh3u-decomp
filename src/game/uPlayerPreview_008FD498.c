#include "types.h"

s32 func_00590ebc(s32);
extern s32 data_00c3b978;

u8 func_008fd498(u8 *arg0) {
    u8 var_r0;

    if ((func_00590ebc(data_00c3b978) == 0) || (var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xE6C)), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
