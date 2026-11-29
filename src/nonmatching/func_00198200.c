/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u32 v[4]; } V4;
typedef struct { u8 pad[0x40]; u32 col[4]; } M;
typedef struct { u8 pad[0xf0]; P(void) f0; u8 pad2[0xbb0]; u8 dirty; u8 p[3]; u32 mask; } T;
extern void *func_00194c68(T *);
extern M *func_00a2ffd0(void *, u32);
extern V4 *unpackColorToFloat(V4 *out, u32 *c);
void func_00198200(T *self, s32 idx, u32 *color)
{
    void *o;
    M *m;
    if (self->f0 == 0) return;
    o = func_00194c68(self);
    if (o == 0) return;
    m = func_00a2ffd0(o, 0x16a5b118);
    if (m) {
        V4 tmp;
        V4 v;
        u32 c = *color;
        s32 i;
        { V4 *r = unpackColorToFloat(&tmp, &c); v.v[0] = r->v[0]; v.v[1] = r->v[1]; v.v[2] = r->v[2]; v.v[3] = r->v[3]; }
        for (i = 0; i < 4; i++) m->col[i] = v.v[i];
        self->dirty = 1;
        self->mask |= 1 << idx;
    }
}
