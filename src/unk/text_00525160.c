#include "types.h"

typedef struct { u8 pad[0x34]; u8 *p; } T;
typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052d510(void *p);

u8 *func_00525160(T *self)
{
    u8 *p = self->p;
    if (p) return p + 0x58;
    return 0;
}

void func_00525170(Obj *self)
{
    if (self->f3f4)
        func_0052d510(self->f3f4);
}

u8 *func_00525184(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xE0));
    }
    return var_r0;
}

u8 *func_00525194(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x98));
    }
    return var_r0;
}

u8 *func_005251a4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xB4));
    }
    return var_r0;
}
