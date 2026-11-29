#include "types.h"
#include "ptr.h"

typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5d0]; s32 idx; s32 page; s32 sel; u8 pad2[0x34]; s32 f610; s32 f614; } S;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern __weak void uIDMakeCharacter_updateCharacterId(S *self);
extern __weak void uIDMakeCharacter_updateCharacterNum(S *self);

void uIDMakeCharacter_cycleCharacterIndex(S *self, s32 delta)
{
    s32 n;
    if (self->page == 0) n = self->f610; else n = self->f614;
    if (n != 0) {
        { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
        self->idx += delta;
        if (self->idx >= 2)
            self->idx = 0;
        else if (self->idx < 0)
            self->idx = 1;
        uIDMakeCharacter_updateCharacterId(self);
    }
}

void uIDMakeCharacter_cycleCharacterId_003db4b4(S *self, s32 delta)
{
    s32 n;
    if (self->page == 0) n = self->f614; else n = self->f610;
    if (self->idx == 0 || n != 0) {
        { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
        self->page += delta;
        if (self->page >= 2)
            self->page = 0;
        else if (self->page < 0)
            self->page = 1;
        uIDMakeCharacter_updateCharacterId(self);
    }
}

void uIDMakeCharacter_cycleCharacterNum(S *self, s32 delta)
{
    {
        { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
        self->idx += delta;
        if (self->idx >= 2)
            self->idx = 0;
        else if (self->idx < 0)
            self->idx = 1;
        uIDMakeCharacter_updateCharacterNum(self);
    }
}
