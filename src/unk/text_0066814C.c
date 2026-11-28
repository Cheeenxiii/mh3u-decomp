#include "types.h"
typedef struct S { u8 pad[0xc64]; f32 fc64; } S;
void func_0066814c(S *self, u32 v)
{
    self->fc64 = (f32)v;
}
