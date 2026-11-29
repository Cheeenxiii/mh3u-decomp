#include "types.h"
#include "ptr.h"

typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5d0]; s32 idx; s32 page; s32 sel; } S;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern __weak void uIDMakeCharacter_makeCharacter_003dc854(S *self);
extern __weak void func_003dc998(S *self);

void func_003d99d0(S *self, s32 delta)
{
    { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
    self->idx += delta;
    if (self->page != 3) {
        if (self->idx >= 3)
            self->idx = 0;
        else if (self->idx < 0)
            self->idx = 2;
    } else {
        if (self->idx >= 2)
            self->idx = 0;
        else if (self->idx < 0)
            self->idx = 1;
    }
    uIDMakeCharacter_makeCharacter_003dc854(self);
}

void func_003d9a70(S *self, s32 delta)
{
    { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
    self->page += delta;
    if (self->idx < 2) {
        if (self->page >= 4)
            self->page = 0;
        else if (self->page < 0)
            self->page = 3;
    } else {
        if (self->page >= 3)
            self->page = 0;
        else if (self->page < 0)
            self->page = 2;
    }
    uIDMakeCharacter_makeCharacter_003dc854(self);
}

void func_003d9b10(S *self, s32 delta)
{
    { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
    self->idx += delta;
    if (self->page != 3) {
        if (self->idx >= 4)
            self->idx = 0;
        else if (self->idx < 0)
            self->idx = 3;
    } else {
        if (self->idx > 1)
            self->idx = 0;
        else if (self->idx < 0)
            self->idx = 1;
    }
    func_003dc998(self);
}

void uIDMakeCharacter_changeColorIndex(S *self, s32 delta)
{
    { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
    self->page += delta;
    if (self->idx < 2) {
        if (self->page >= 4)
            self->page = 0;
        else if (self->page < 0)
            self->page = 3;
    } else {
        if (self->page >= 3)
            self->page = 0;
        else if (self->page < 0)
            self->page = 2;
    }
    func_003dc998(self);
}

void uIDMakeCharacter_updateCharacterIndex_003d9c50(S *self, s32 delta)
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

void uIDMakeCharacter_updateSelectIndex(S *self, s32 delta)
{
    { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
    self->page += delta;
    if (self->page >= 4)
        self->page = 0;
    else if (self->page < 0)
        self->page = 3;
    self->sel = self->idx + self->page * 4;
}
