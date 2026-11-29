#include "types.h"

s32 func_00420aa8(u8 *self) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(self) + 0x6C));
    if (var_r0 != NULL) {
        var_r0 = (u8 *) ((*(s32 *)((u8 *)(var_r0) + 0x50)) & 1);
    }
    return (s32) var_r0;
}
