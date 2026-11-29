#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0xc0]; u8 fc0; } P;
typedef struct S { u8 pad[0x390]; P(P) p; } S;
void func_00590308(S *self)
{
    self->p->fc0 = 0;
}
