#include "types.h"

u8 *func_00526d28(u8 *arg0) {
    u8 *temp_r1;
    u8 *var_r0;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (temp_r1 != NULL) {
        return (*(void **)((u8 *)(temp_r1) + 0x110));
    }
    var_r0 = (*(void **)((u8 *)(arg0) + 0x50));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}
