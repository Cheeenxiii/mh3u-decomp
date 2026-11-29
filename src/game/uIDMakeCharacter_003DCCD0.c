#include "types.h"
#include "ptr.h"

typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5d0]; s32 col; s32 row; s32 sel; } S;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
static __inline R play(void *g, s32 a, s32 b, f32 x, f32 y) { return func_00888db4(g, a, b, x, y, 0, 0); }
static __inline R play2(void **pg, s32 a, s32 b) { f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; return func_00888db4(g, a, b, x, y, 0, 0); }
static __inline R play3(void **pg) { return func_00888db4(*pg, 8, 2, 1.0f, 0.0f, 0, 0); }

void uIDMakeCharacter_cycleCharacterIndex_003dccd0(S *self, s32 d)
{
    if (self->row != 3) {
        { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
        self->col += d;
        if (self->col >= 4) self->col = 0;
        else if (self->col < 0) self->col = 3;
    }
    self->sel = self->col + self->row * 4;
}

void uIDMakeCharacter_moveCursor_003dcd5c(S *self, s32 d)
{
    { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
    self->row += d;
    if (self->row >= 4) self->row = 0;
    else if (self->row < 0) self->row = 3;
    self->sel = self->col + self->row * 4;
}
