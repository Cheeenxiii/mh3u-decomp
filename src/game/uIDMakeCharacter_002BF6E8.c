#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
#define SND1 { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
#define SND2 { void **pg = &data_00beb6d0; s32 z = 0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
#define SNDZ { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
typedef struct S { u8 pad[0x268]; s32 lock; s32 f26c; s32 v; u8 pad2[0x17104 - 0x274]; P(void) o; } S;
extern void func_00386f2c(void *o, s32 v);
void uIDMakeCharacter_toggleSex(S *self, s32 d)
{
    s32 z;
    if (self->lock != 0) return;
    z = 0;
    self->v += d;
    if (self->v > 1) self->v = z;
    else if (self->v < 0) self->v = 1;
    if (self->o) func_00386f2c(self->o, self->v);
    SNDZ
}
