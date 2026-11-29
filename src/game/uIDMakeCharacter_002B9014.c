#include "types.h"
#include "ptr.h"

extern __weak void func_00564810(void *, s32);
typedef struct { u8 pad[0x170bc]; void *fbc, *fc0; u8 pad2[0x28]; void *fe4, *fe8, *fec, *ff0, *ff4, *ff8; } S;
typedef struct { u8 pad[0x34]; u32 f34; u8 pad2[0x10]; u32 f48; } G;
extern P(G) data_00c1bcb0;

void uIDMakeCharacter_releaseObjects(S *self);

void uIDMakeCharacter_releaseObjects_002b9014(S *self)
{
    if (self->ff4) func_00564810(self->ff4, 0);
    if (self->ff8) func_00564810(self->ff8, 0);
    if (self->fbc) func_00564810(self->fbc, 0);
    if (self->fc0) func_00564810(self->fc0, 0);
}

s32 uIDMakeCharacter_checkFlag(void *self, u32 m);
