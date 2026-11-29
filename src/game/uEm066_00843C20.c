#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x894]; f32 f894; u8 pad2[0x923 - 0x898]; u8 f923; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
void uEm066_resetScale(S *self)
{
    self->p->f894 = 2.0f;
    self->p->f923 = 1;
}
