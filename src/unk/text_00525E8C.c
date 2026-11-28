#include "types.h"

typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_005345ec(void *p);

void func_00525e8c(Obj *self)
{
    if (self->f3f4)
        func_005345ec(self->f3f4);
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
