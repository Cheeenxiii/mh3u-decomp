#include "types.h"
#include "ptr.h"

extern __weak void func_00564810(void *, s32);
typedef struct { u8 pad[0x170bc]; void *fbc, *fc0; u8 pad2[0x20]; void *fe4, *fe8, *fec, *ff0, *ff4, *ff8; } S;
typedef struct { u8 pad[0x34]; u32 f34; u8 pad2[0x10]; u32 f48; } G;
extern P(G) data_00c1bcb0;

void uIDMakeCharacter_releaseObjects(S *self)
{
    if (self->fe4) func_00564810(self->fe4, 0);
    if (self->fe8) func_00564810(self->fe8, 0);
    if (self->fec) func_00564810(self->fec, 0);
    if (self->ff0) func_00564810(self->ff0, 0);
    if (self->fbc) func_00564810(self->fbc, 0);
    if (self->fc0) func_00564810(self->fc0, 0);
}

void uIDMakeCharacter_release_002b8c1c(S *self)
{
    if (self->ff4) func_00564810(self->ff4, 0);
    if (self->ff8) func_00564810(self->ff8, 0);
    if (self->fbc) func_00564810(self->fbc, 0);
    if (self->fc0) func_00564810(self->fc0, 0);
}

s32 uIDMakeCharacter_checkFlag(void *self, u32 m)
{
    if ((data_00c1bcb0->f48 | data_00c1bcb0->f34) & m) return 1;
    return 0;
}
