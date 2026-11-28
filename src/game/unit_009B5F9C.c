#include "types.h"

s32 func_009b5f9c(u8 *arg0) {
    s32 var_r0;
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2));
    var_r0 = 0;
    switch (temp_r1) {
    case 10:
        return var_r0;
    case 11:
        return 1;
    case 12:
        var_r0 = 2;
        return var_r0;
    }
    return var_r0;
}
