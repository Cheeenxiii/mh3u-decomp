#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { char pad[4]; P(void) f4; } S;
extern void func_00535ddc(V4 *, void *);
extern void pushBack_0087100c(void *, void *);
typedef struct { char pad[0x70]; u32 f70; } O;
typedef struct { char pad[0x74]; s32 f74; } Q;
extern void setPositionIfChanged(O *, V4 *);
extern void func_00294fe4(O *, s32);

static void body(O *o, S *self, V4 *v)
{
    if (self->f4) {
        V4 p, b;
        o->f70 = (o->f70 & ~1) | 2;
        func_00535ddc(&b, self->f4);
        { f32 y = b.y + v->y, z = b.z + v->z, x = b.x + v->x, w = b.w + v->w; p.x = x; p.y = y; p.z = z; p.w = w; }
        setPositionIfChanged(o, &p);
        func_00294fe4(o, ((Q *)self->f4)->f74 + 5);
    }
    pushBack_0087100c((char *)self + 0x10, o);
}
void func_0029715c(S *self, O *o, V4 *v)
{
    if (o) body(o, self, v);
}
