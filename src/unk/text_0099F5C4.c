#include "types.h"

typedef struct { s32 x, y, z; f32 w; } V;
typedef struct { u8 pad[0x38]; V v; } T;
typedef struct { s32 x, y, z; } V3;

void func_0099f5c4(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0x4C)) = farg0;
    (*(s8 *)((u8 *)(arg0) + 0x98)) = 1;
}

void func_0099f5d4(T *self, V3 *p)
{
    V *v = &self->v;
    v->x = p->x;
    v->y = p->y;
    v->z = p->z;
    v->w = 0.0f;
}

void func_0099f5fc(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0x48)) = farg0;
    (*(s8 *)((u8 *)(arg0) + 0x98)) = 1;
}
