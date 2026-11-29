#include "types.h"
#include "ptr.h"
extern void func_00564810(void *, s32);
extern void func_004843e4(void *, s32);
typedef struct { u8 pad[0x170c0]; P(void) fc0; } S;
void func_002bfb1c(S *self)
{
    if (self->fc0 == 0) return;
    func_00564810(self->fc0, 1);
    func_004843e4(self->fc0, 1);
}
