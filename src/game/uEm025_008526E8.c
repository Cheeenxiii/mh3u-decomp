#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad0[3]; u8 f3; u8 pad4[6]; u8 fa; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
typedef struct R { u8 pad[0x80]; f32 f80; } R;
extern P(void) data_00c1bff8;
extern R *func_00a33b50(void *g, s32 a, s32 b);
static __inline R *get(P **pp) { P *p = *pp; u8 a = p->f3; u8 b = p->fa; return func_00a33b50(data_00c1bff8, a, b); }
f32 func_008526e8(S *self)
{
    return get(&self->p)->f80;
}
