/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xa0];
    u32 unkA0;
    f32 unkA4;
    u8 padA8[0x110 - 0xa8];
    u32 unk110;
} S;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

typedef struct {
    u8 pad0[0x14];
    f32 unk14;
    u8 pad18[0x48 - 0x18];
    f32 unk48;
} T;

void addVelocityToPosition(S *s)
{
    Vec *v;
    Vec *d;
    T *t;
    f32 f;
    f32 x;
    f32 y;
    f32 z;

    v = (Vec *)(s->unk110 + 0x10);
    d = (Vec *)(s->unkA0 + 0x40);
    f = s->unkA4;
    x = v->x * f;
    y = v->y * f;
    z = v->z * f;
    d->x = d->x + x;
    d->y = d->y + y;
    d->z = d->z + z;

    t = (T *)s->unk110;
    t->unk14 = t->unk14 + t->unk48 * s->unkA4;
}
