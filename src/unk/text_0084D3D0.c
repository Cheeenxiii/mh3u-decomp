#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xa4]; P(void) fa4; } R;
typedef struct { u8 pad[3]; u8 f3; u8 p1[6]; u8 fa; } P;
typedef struct { u8 pad[0x64]; u8 f64; } Q;
typedef struct { u8 pad[0x1a48]; P(P) p; u8 p2[0x1c30 - 0x1a4c]; P(Q) q; } S;
extern P(void) data_00c1bff8;
extern R *func_00a33b50(void *g, s32 a, s32 b);
static __inline R *getd(P **pp) { return func_00a33b50(data_00c1bff8, (*pp)->f3, (*pp)->fa); }
static void *def(S *self)
{
    R *r = getd(&self->p);
    if (r) return r->fa4;
    return 0;
}
void *func_0084d3d0(S *self)
{
    if (self->q) return &self->q->f64;
    return def(self);
}
