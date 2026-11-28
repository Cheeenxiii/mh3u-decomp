#include "types.h"

void func_0089c8d0(u8 *arg0, s8 arg1) {
    u8 *temp_r2;
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x1F0));
    if (var_r0 != NULL) {
        do {
            temp_r2 = var_r0;
            var_r0 = (*(void **)((u8 *)(var_r0) + 8));
            (*(s8 *)((u8 *)(temp_r2) + 0x41)) = arg1;
        } while (var_r0 != NULL);
    }
}
