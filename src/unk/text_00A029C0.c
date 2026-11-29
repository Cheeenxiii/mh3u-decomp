#include "types.h"

u8 *getEntry_00a01850();

s32 func_00a029c0(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x50));
}

u8 *func_00a029c8(void) {
    u8 *var_r0;

    var_r0 = getEntry_00a01850();
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x30));
    }
    return var_r0;
}

u8 *func_00a029dc(void) {
    u8 *var_r0;

    var_r0 = getEntry_00a01850();
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x38));
    }
    return var_r0;
}
