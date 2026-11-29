#include "types.h"
typedef struct O { s32 type; s32 f4; f32 f8; f32 fc; f32 f10; f32 f14; u8 b18; u8 b19; u16 h1a; u16 h1c; } O;
static __inline void setf(f32 *p, s32 v) { *p = (f32)v; }
void uEm025_initSpawnParam(void *self, O *o, u8 a, u16 b, u16 c)
{
    f32 k; o->type = 143; o->f8 = 0.0f; k = (f32)50; o->fc = 0.0f; o->f10 = k; o->f14 = 0.0f;
    o->b18 = a;
    o->h1a = b;
    o->h1c = c;
}
