#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x7f4]; f32 f7f4; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
static __inline void set(P **pp, f32 v) { (*pp)->f7f4 = v; }
void func_00852f0c(S *self)
{
    set(&self->p, 1.0f);
}
