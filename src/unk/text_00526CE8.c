#include "types.h"

typedef struct Obj { u8 pad[0x50]; void *f3f4; } Obj;
extern void func_0052da34(void *p);

u8 *func_005264c8(u8 *arg0);

u8 *func_005264d8(u8 *arg0);

u8 *func_005264e8(u8 *arg0);

u8 *func_00526ce8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x50));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x54));
    }
    return var_r0;
}

void func_00526508(Obj *self);
