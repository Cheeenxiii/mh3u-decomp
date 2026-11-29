#include "types.h"

u8 *func_00abf158(u8 *arg0, s32 *arg1, s32 *arg2) {
    u8 *var_r0;

    var_r0 = arg0;
    if (var_r0 != NULL) {
        *arg1 = (*(s32 *)((u8 *)(var_r0) + 0x10));
        *arg2 = (*(s32 *)((u8 *)(var_r0) + 0x18));
        var_r0 = (u8 *)1;
    }
    return var_r0;
}
