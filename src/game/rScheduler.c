#include "types.h"

s32 func_0015d40c(u8 *self) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(self) + 0x60));
    if (var_r0 != NULL) {
        var_r0 = (u8 *) ((*(s32 *)((u8 *)(var_r0) + 0xC)) & ~0xFF000000);
    }
    return (s32) var_r0;
}
