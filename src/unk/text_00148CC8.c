#include "types.h"

u8 *func_00148cc8(u8 *arg0, u32 arg1) {
    u8 *var_r0;
    u32 var_r2;

    var_r2 = *(u32 *)((u8 *)(arg0) + 0x10);
    if (arg1 < var_r2) {
        var_r0 = *(u8 **)((*(s32 *)((u8 *)(arg0) + 0x1C)) + (arg1 * 4));
        if (var_r0 != NULL) {
            var_r0 = *(u8 **)((u8 *)(var_r0) + 0x54);
        }
        return var_r0;
    }
    return NULL;
}
