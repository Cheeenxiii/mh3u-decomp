#include "types.h"
typedef struct V3 { f32 x, y, z; } V3;
typedef struct O { s32 f0; s32 f4; V3 v; f32 w; u8 f18; u16 f1a; u16 f1c; } O;
static __inline void vset(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static __inline void init(O *o, s32 k) { o->f0 = k; vset(&o->v, 0.0f, -20.0f, 50.0f); o->w = 0.0f; }
void func_006b3680(void *self, O *o, u8 a, u16 b, u16 c)
{
    init(o, 4);
    o->f18 = a; o->f1a = b; o->f1c = c;
}
