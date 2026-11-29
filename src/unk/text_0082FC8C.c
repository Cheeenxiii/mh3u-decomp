#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x260]; f32 f260, f264, f268; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
void resetVelocity(S *self)
{
    P **pp = &self->p;
    (*pp)->f260 = 0.0f;
    (*pp)->f264 = 0.0f;
    (*pp)->f268 = 0.0f;
}
