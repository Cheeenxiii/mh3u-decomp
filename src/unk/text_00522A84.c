#include "types.h"

typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00530638(void *p);

u8 *func_00522a84(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xE4));
    }
    return var_r0;
}

u8 *func_00522a94(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x8C));
    }
    return var_r0;
}

u8 *func_00522aa4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xB8));
    }
    return var_r0;
}

void func_00522ab4(Obj *self)
{
    if (self->f3f4)
        func_00530638(self->f3f4);
}
