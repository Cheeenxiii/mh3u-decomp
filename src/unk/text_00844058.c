#include "types.h"
#include "ptr.h"

typedef struct P { u8 pad[0xdf]; u8 fdf; u8 fe0; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
static __inline s32 is(S *self, s32 a, s32 b) { return self->p->fdf == a && self->p->fe0 == b; }
s32 func_0083cbc0(s32 arg0, s32 arg1);

s32 func_00844058(S *self)
{
    if (is(self, 0xa, 0xbd) || is(self, 0xa, 0xbe) || is(self, 0xa, 0xfb))
        return 1;
    return 0;
}

s32 func_00843dd0(void *self, s32 arg1, s32 arg2);

void addItemCount(s32 arg0, s32 arg1, s32 arg2, u32 arg3);
