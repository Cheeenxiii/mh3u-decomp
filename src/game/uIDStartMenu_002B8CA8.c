#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x170b8]; P(void) b8; u8 pad2[0x1c]; P(void) d8; } T;
extern __weak void func_00564810(void *, s32);
void func_002b8ca8(T *self)
{
    if (self->b8) func_00564810(self->b8, 0);
    if (self->d8) func_00564810(self->d8, 0);
}
