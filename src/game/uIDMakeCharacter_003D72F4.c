#include "types.h"
#include "ptr.h"

typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5c8]; s32 col; s32 row; s32 sel; } S;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern __weak void func_003d8c88(S *self);

void uIDMakeCharacter_incrementColorIndex(S *self, s32 d)
{
    { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
    self->col += d;
    if (self->col >= 7) self->col = 0;
    else if (self->col < 0) self->col = 6;
    func_003d8c88(self);
}

void uIDMakeCharacter_moveCursor_003d89b4(S *self, s32 d);
