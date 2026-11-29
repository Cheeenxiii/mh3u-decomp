#include "types.h"

typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052dddc(void *p);

u8 *func_005272a4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x4C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x54));
    }
    return var_r0;
}

u8 *func_005272b4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x48));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x54));
    }
    return var_r0;
}

u8 *func_005272c4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xEC));
    }
    return var_r0;
}

u8 *func_005272d4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xF0));
    }
    return var_r0;
}

s32 func_005272e4(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = arg0 + 0x39C;
    if (((*(u8 *)((u8 *)(arg0) + 0x39C)) != 0) && ((*(u8 *)((u8 *)(temp_r0) + 1)) != 0)) {
        if ((*(u8 *)((u8 *)(temp_r0) + 2)) != 0) {
            return 0;
        }
        goto block_6;
    }
block_6:
    return 1;
}

void func_00527310(Obj *self)
{
    if (self->f3f4)
        func_0052dddc(self->f3f4);
}
