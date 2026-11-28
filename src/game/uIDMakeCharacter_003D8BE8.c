#include "types.h"
typedef struct S { u8 pad[0x5e8]; s32 v; } S;
extern void uIDMakeCharacter_updateCharacterColor(S *self);
void func_003d8be8(S *self, s32 d)
{
    self->v += d;
    if (self->v > 0x32) self->v = 0x32;
    else if (self->v < 0) self->v = 0;
    uIDMakeCharacter_updateCharacterColor(self);
}
