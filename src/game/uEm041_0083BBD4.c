#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0xdf]; u8 fdf; u8 fe0; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
static __inline s32 is(S *self, s32 a, s32 b) { return self->p->fdf == a && self->p->fe0 == b; }
s32 func_0083bbd4(S *self)
{
    if (is(self, 0xa, 0xb6) || is(self, 0xa, 0xb7) || is(self, 0xa, 0xbb) || is(self, 0xa, 0xbc) ||
        is(self, 0xa, 0xb9) || is(self, 0xa, 0xba) || is(self, 0xb, 0xf) || is(self, 0xb, 0x1c) || is(self, 0xb, 0x24))
        return 1;
    return 0;
}
