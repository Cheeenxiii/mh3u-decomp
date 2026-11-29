#include "types.h"
#include "ptr.h"
typedef s32 FnF28(void *self, s32 a, s32 b);
typedef struct VT { u8 pad[0x28]; FPTR(FnF28) f28; } VT;
typedef struct S { P(VT) vt; u8 pad[0x64]; s32 f68; u8 pad6c[0x30]; s32 f9c; } S;
void func_0052d4b4(S *self)
{
    if (self->f68 == 0)
        self->f68 = CALL_FPTR(self->vt->f28)(self, 7, 0);
    if (self->f9c == 0)
        self->f9c = CALL_FPTR(self->vt->f28)(self, 0xf, 1);
}
