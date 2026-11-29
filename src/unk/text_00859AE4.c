#include "types.h"

typedef struct { s32 x, y, z; f32 w; } V;
typedef struct { u8 pad[0x48]; V v; } T;
typedef struct { s32 x, y, z; } V3;

void func_00859ae4(void)
{
}

void updateStateFlags_00859ae8(u32 *p, u32 r1)
{
    u32 v = p[0xc];
    if ((v & 0x3800) == 0)
    {
        r1 &= ~8;
    }
    r1 = (r1 << 0x15) >> 0x15;
    v = ((v >> 0xb) << 0xb) | r1;
    p[0xc] = v;
}

void func_00859b10(T *self, V3 *p)
{
    V *v = &self->v;
    v->x = p->x;
    v->y = p->y;
    v->z = p->z;
    v->w = 0.0f;
}
