#include "types.h"

typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00531430(void *p);
typedef struct { u8 pad[0x2c]; u8 *p; } T;
extern void func_00531444(void *p);

void func_00534da4(Obj *self)
{
    if (self->f3f4)
        func_00531430(self->f3f4);
}

u8 *func_00534db8(T *self)
{
    u8 *p = self->p;
    if (p) return p + 0x58;
    return 0;
}

s32 func_00534dc8(u8 *arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r1 = *(u8 *)(arg0 + 0x312);
    if (temp_r1 == 2) {
        temp_r0 = *(u8 **)(arg0 + 0x34);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x34C);
        }
    } else if (temp_r1 == 5) {
        temp_r0 = *(u8 **)(arg0 + 0x44);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x54);
        }
    } else {
        temp_r0 = *(u8 **)(arg0 + 0x3C);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x118);
        }
    }
    return 0;
}

u8 *func_00534e1c(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

void func_00534e2c(Obj *self)
{
    if (self->f3f4)
        func_00531444(self->f3f4);
}
