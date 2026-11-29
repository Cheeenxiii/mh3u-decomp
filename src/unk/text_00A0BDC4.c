#include "types.h"

s32 func_00a0bdc4(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x78)) & 0xF00;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_00a0bdd4(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x68)) + (((u16) (*(s32 *)((u8 *)(arg0) + 0x74)) * 0x38) + 0x90);
}

u32 func_00a0bdf4(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x78)) << 0x18) >> 0x1C;
}

s32 func_00a0be04(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x78)) & 0xF;
}
