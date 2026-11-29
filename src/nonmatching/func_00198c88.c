/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct P { u8 pad[0x20]; s32 c[4]; } P;
typedef struct S { u8 pad[0xf0]; P(void) ff0; u8 pad2[0xca4 - 0xf4]; u8 fca4; u32 fca8; } S;
extern void *func_00194c68(S *self, u32 a);
extern P *func_00a2ffd0(void *e, u32 h);
extern V4 *unpackColorToFloat(V4 *o, u32 *c);
static V4 *set(V4 *v, V4 *r) { v->x = r->x; v->y = r->y; v->z = r->z; v->w = r->w; return v; }
static __inline void cp(s32 *d, const s32 *s) { s32 i; for (i = 0; i < 4; i++) d[i] = s[i]; }
void func_00198c88(S *self, u32 a, u32 *col)
{
    void *e;
    P *p, *q;
    u32 c;
    V4 v;
    V4 tmp;
    if (self->ff0 == 0) return;
    e = func_00194c68(self, a);
    if (e == 0) return;
    q = func_00a2ffd0(e, 0x16a5b118);
    if (q == 0) return;
    p = q;
    c = *col;
    cp(p->c, (s32 *)set(&v, unpackColorToFloat(&tmp, &c)));
    self->fca4 = 1;
    self->fca8 |= 1 << a;
}
