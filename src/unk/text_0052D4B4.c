#include "types.h"
typedef struct VT { u8 pad[0x28]; s32 (*f28)(void *self, s32 a, s32 b); } VT;
typedef struct S { VT *vt; u8 pad[0x64]; s32 f68; u8 pad6c[0x30]; s32 f9c; } S;
void func_0052d4b4(S *self)
{
    if (self->f68 == 0)
        self->f68 = self->vt->f28(self, 7, 0);
    if (self->f9c == 0)
        self->f9c = self->vt->f28(self, 0xf, 1);
}
