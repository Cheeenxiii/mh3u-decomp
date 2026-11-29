#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x90]; f32 f90; f32 f94; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
static __inline f32 get(P **pp) { return (*pp)->f90 * (*pp)->f94; }
f32 func_0082d684(S *self)
{
    return get(&self->p);
}
