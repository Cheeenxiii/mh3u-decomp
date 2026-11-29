#include "types.h"

typedef struct Obj { u8 pad[0x70]; void **tbl; } Obj;

u8 *getItem(u8 *arg0, u32 arg1) {
    u8 *var_r0;
    u32 var_r2;

    var_r2 = *(u32 *)((u8 *)(arg0) + 0x10);
    if (arg1 < var_r2) {
        var_r0 = *(u8 **)((*(s32 *)((u8 *)(arg0) + 0x1C)) + (arg1 * 4));
        if (var_r0 != NULL) {
            var_r0 = *(u8 **)((u8 *)(var_r0) + 0x54);
        }
        return var_r0;
    }
    return NULL;
}

void *func_00148cec(Obj *self, s32 i)
{
    return self->tbl[i];
}

void func_00148cf8(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x6C)) > arg2) {
        *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x70)) + (arg2 * 4)) = arg1;
    }
}

s32 func_00148d0c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x6C));
}
