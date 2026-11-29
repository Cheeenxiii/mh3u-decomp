#include "types.h"

typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_001f110c(void *p);

void func_004df4e0(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x38));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4));
        if (arg1 == 0) {
            var_r1 = temp_r1 & ~0x800;
        } else {
            var_r1 = temp_r1 | 0x800;
        }
        (*(s32 *)((u8 *)(temp_r0) + 4)) = var_r1;
    }
}

void func_004df504(Obj *self)
{
    if (self->f3f4)
        func_001f110c(self->f3f4);
}
