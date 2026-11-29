#include "types.h"
#include "ptr.h"
typedef struct E { u8 a; u8 pad[7]; } E;
typedef struct P { u8 pad[0x8b9]; E e[1]; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
u8 func_00852f48(S *self, s32 i)
{
    return self->p->e[i].a;
}
