#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5d0]; s32 idx; s32 page; s32 sel; } S;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
void uIDMakeCharacter_updateCharacterIndex(S *self, s32 delta)
{
    if (self->page != 3) {
        { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
        self->idx += delta;
        if (self->idx >= 4)
            self->idx = 0;
        else if (self->idx < 0)
            self->idx = 3;
    }
    self->sel = self->idx + self->page * 4;
}
