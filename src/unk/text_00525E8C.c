#include "types.h"

s32 func_005345ec();
extern void func_00530a60(void);

void func_00525e8c(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x34)) != 0) {
        func_005345ec();
    }
}

u8 *func_00525ea0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x5C));
    }
    return var_r0;
}

u8 *func_00525eb0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xC4));
    }
    return var_r0;
}

u8 *func_00525ec0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xC8));
    }
    return var_r0;
}

u8 *func_00525ed0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xA8));
    }
    return var_r0;
}

u8 *func_00525ee0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x10C));
    }
    return var_r0;
}

void func_00525ef0(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_00530a60();
}
