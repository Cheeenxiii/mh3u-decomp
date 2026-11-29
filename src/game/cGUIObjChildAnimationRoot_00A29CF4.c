#include "types.h"

u32 func_00a29cf4(u8 *self) {
    u32 var_r0;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)((self + 0x68)) + 0x74));
    var_r0 = (u32) ((*(s32 *)((u8 *)(self) + 0x68)) & 0x20000) >> 0x11;
    if (temp_r1 != NULL) {
        var_r0 |= (u32) ((*(s32 *)((u8 *)(temp_r1) + 0x9C)) & 2) >> 1;
    }
    return var_r0;
}
