#include "types.h"

typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;
typedef struct { s32 x, y, z; f32 w; } V;
typedef struct { u8 pad[0x1a0]; V v; } T;
typedef struct { s32 x, y, z; } V3;

void func_0089fe68(Obj *self, s32 on)
{
    if (on)
        self->flags |= 32768;
    else
        self->flags &= ~32768;
}

void func_0089fe80(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;

    temp_r1 = 1 << (arg2 & 0x1F);
    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x1cc));
    if (arg1 != 0) {
        var_r1 = temp_r1 | temp_r2;
    } else {
        var_r1 = temp_r2 & ~temp_r1;
    }
    (*(s32 *)((u8 *)(arg0) + 0x1cc)) = var_r1;
}

void func_0089fea4(T *self, V3 *p)
{
    V *v = &self->v;
    v->x = p->x;
    v->y = p->y;
    v->z = p->z;
    v->w = 0.0f;
}
