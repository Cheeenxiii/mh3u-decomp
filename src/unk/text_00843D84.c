#include "types.h"
typedef struct P { u8 pad[0xdf]; u8 fdf; u8 fe0; } P;
typedef struct S { u8 pad[0x1a48]; P *p; } S;
static __inline s32 is(S *self, s32 a, s32 b) { return self->p->fdf == a && self->p->fe0 == b; }
s32 func_00843d84(S *self)
{
    if (is(self, 0xa, 0xf1) || is(self, 0xa, 0xf2) || is(self, 0xa, 0xfc))
        return 1;
    return 0;
}
