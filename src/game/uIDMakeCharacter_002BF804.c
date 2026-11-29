#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
#define SND1 { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
#define SND2 { void **pg = &data_00beb6d0; s32 z = 0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
#define SNDZ { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
typedef struct S { u8 pad[0x25c]; s32 lock; s32 f260; s32 v; } S;
extern void uIDMakeCharacter_updateState_002bf978(S *self);
void uIDMakeCharacter_moveCursor(S *self, s32 d)
{
    if (self->lock == 0) {
        s32 old = self->v;
        self->v += d;
        if (self->v > 1) self->v = 1;
        else if (self->v < 0) self->v = 0;
        uIDMakeCharacter_updateState_002bf978(self);
        if (self->v != old) SND1
    }
}
