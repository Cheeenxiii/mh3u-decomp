#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5b4]; s32 f5b4; u8 pad2[0xc]; s32 f5c4; s32 f5c8; s32 f5cc; s32 col; s32 row; s32 sel; } S;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
void uIDMakeCharacter_updateColorIndex(S *self, s32 d)
{
    s32 z = 0;
    self->row += d;
    if (self->row >= 4) self->row = z;
    else if (self->row < 0) self->row = 3;
    { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
    self->sel = self->col + self->row * 4;
}
