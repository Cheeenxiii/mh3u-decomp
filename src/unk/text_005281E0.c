#include "types.h"

typedef struct Obj { u8 pad[0x38]; void *f3f4; } Obj;
extern void clearEntries_00532b28(void *p);

void func_005281e0(Obj *self)
{
    if (self->f3f4)
        clearEntries_00532b28(self->f3f4);
}

s32 func_005281f4(u8 *arg0, u32 arg1) {
    u32 var_r3;
    u8 *temp_r0;
    s32 var_r2;

    var_r3 = *(u32 *)((u8 *)(arg0) + 0x3D8);
    var_r2 = 0;
    if (var_r3 > arg1) {
        temp_r0 = *(u8 **)((*(s32 *)((u8 *)(arg0) + 0x3E4)) + (arg1 * 4));
        if (temp_r0 != NULL) {
            var_r2 = (*(s32 *)((u8 *)(temp_r0) + 0x13C)) & 1;
        }
    }
    return var_r2;
}
