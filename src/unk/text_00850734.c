#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0xdf]; u8 fdf; u8 fe0; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
static __inline s32 is(S *self, s32 a, s32 b) { return self->p->fdf == a && self->p->fe0 == b; }
s32 func_00850734(S *self)
{
    if (is(self, 0xa, 0x84) || is(self, 0xa, 0x85) || is(self, 0xa, 0x86) || is(self, 0xa, 0x87) ||
        is(self, 0xa, 0x88) || is(self, 0xa, 0x97) || is(self, 0xa, 0x98) || is(self, 0xa, 0x99) || is(self, 0xa, 0x9e))
        return 1;
    return 0;
}
