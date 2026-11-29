#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x978]; f32 f978; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
static __inline void set(P **pp, f32 v) { (*pp)->f978 = v; }
void func_00850088(S *self)
{
    set(&self->p, 1.0f);
}
