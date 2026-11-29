#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned short u16; typedef short s16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { f32 x, y; } V2;
typedef struct { u8 pad[0x40]; V3 f40; } T;
typedef struct { u8 pad[0x18]; V3 f18; u8 pad1[0x14]; s32 f3c; u8 pad2[0x38]; s32 f78; u8 pad3[0x18]; V2 f94; u8 pad4[4]; u32 fa0; u8 pad5[0x40]; P(T) fe4; s32 fe8; u8 pad6[0xc]; u8 ff8, ff9; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern s32 calcAngle_00584cd8(V3 *a, V3 *b);
static __inline s32 calc(D **pd, V3 *v) {
    s32 a = calcAngle_00584cd8(&(*pd)->f18, v) - (*pd)->f3c;
    (*pd)->f78 = a;
    return a;
}
void func_009b71e0(S *self, s32 n) {
    V3 v;
    s32 a;
    {
        const V3 *s = &self->d->fe4->f40;
        v.x = s->x; v.y = s->y; v.z = s->z; v.w = 0.0f;
    }
    a = calc(&self->d, &v);
    if ((u32)((s16)a + 10) > 0x14 && self->d->ff9 == 0) {
        self->d->ff8 = 1;
        self->d->fe8 = self->d->f3c;
    }
    self->d->fa0 = (u16)((s16)self->d->f78 / n);
    { V2 *q = &self->d->f94; q->x = q->y = (f32)n; }
    self->d->f78 += self->d->f3c;
}
