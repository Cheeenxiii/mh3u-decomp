#include "types.h"

u8 *func_00a10b10(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 4));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 28));
    }
    return var_r0;
}
