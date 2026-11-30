#include "types.h"
#include "ptr.h"

typedef struct S { u8 pad[0x170c0]; P(void) o0; P(void) o1; } S;
extern __weak void func_00564810(void *o, s32 v);
extern P(void) data_00c3b978;
extern s32 func_0058eae4(void *g, s32 n);

void func_002bf88c(S *self)
{
    if (self->o1) func_00564810(self->o1, 0);
    if (self->o0) func_00564810(self->o0, 0);
}

s32 uIDStartMenu_get3DSetting(void *self)
{
    s32 k = func_0058eae4(data_00c3b978, 0x1a); s32 r = 0; if (k == 0) r = 1; return r;
}
