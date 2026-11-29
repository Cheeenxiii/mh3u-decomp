#include "types.h"

typedef struct Obj { u8 pad[0x38]; void *f3f4; } Obj;
extern void func_00a29c70(void *p);

void func_00a2a598(Obj *self)
{
    if (self->f3f4)
        func_00a29c70(self->f3f4);
}

u8 *func_00a2a5ac(u8 *arg0) {
    s32 temp_r0;
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x38));
    if (var_r0 != NULL) {
        temp_r0 = (*(s32 *)((u8 *)(var_r0) + 4));
        if (((temp_r0 & 7) == 2) && !(0x12 & ~((u32) (temp_r0 << 0x10) >> 0x1A))) {
            return (u8 *)1;
        }
        var_r0 = NULL;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
