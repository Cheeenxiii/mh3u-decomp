#include "types.h"
typedef struct V { f32 x, y, z, w; } V;
typedef struct P { u8 p[0x40]; V v; } P;
void func_00264840(void *self, P *p, V *s)
{
    if (p) {
        V *d = &p->v;
        d->x = s->x; d->y = s->y; d->z = s->z;
        d->w = 0.0f;
    }
}
