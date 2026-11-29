#include "types.h"

u32 func_0015d460(u8 *self) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(self) + 0x60));
    if (var_r0 != NULL) {
        var_r0 = (u8 *) ((u32) ((*(s32 *)((u8 *)(var_r0) + 0xC)) & 0x01000000) >> 0x18);
    }
    return (u32) var_r0;
}
