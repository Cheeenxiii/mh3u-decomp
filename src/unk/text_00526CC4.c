#include "types.h"

typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052dccc(void *p);

void func_00526cc4(Obj *self)
{
    if (self->f3f4)
        func_0052dccc(self->f3f4);
}

u8 *func_00526cd8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x50));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x5C));
    }
    return var_r0;
}
