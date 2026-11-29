#include "types.h"
#include "ptr.h"
typedef struct T { f32 cur; } T;
typedef struct P { u8 pad[0x954]; T tm; } P;
typedef struct S { u8 pad[0xd5c]; P(P) p; } S;
static __inline f32 get(T *t) { return t->cur; }
s32 func_008b0f94(S *self)
{
    f32 z = 0.0f; return get(&self->p->tm) > z;
}
