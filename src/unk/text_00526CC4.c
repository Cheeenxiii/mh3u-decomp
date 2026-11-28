#include "types.h"

s32 func_0052dccc();

void func_00526cc4(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0052dccc();
    }
}

u8 *func_00526cd8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x50));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x5C));
    }
    return var_r0;
}
