/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct S { u8 pad[0x5d0]; s32 col; s32 row; s32 sel; } S;
void func_003d8a50(S *self)
{
    s32 x = self->sel;
    self->col = x % 3;
    self->row = x / 3;
}
