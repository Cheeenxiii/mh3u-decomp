#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x15c]; s32 f15c; } R;
typedef struct { u8 pad[0x58]; P(R) r; } Q;
typedef struct { u8 pad[0x28]; P(Q) q; } S;
typedef struct { u8 pad[0x18]; u8 f18; u8 pad2[5]; u8 f1e; u8 pad3[0x2c4 - 0x1f]; s32 f2c4; } Sub;
extern P(u8) data_00c40728;
static __inline R *get(S *self) { void *r = self->q; if (r) r = ((Q *)r)->r; return r; }
void func_00527cb8(S *self, s32 a, s32 b)
{
    Sub *s = (Sub *)(data_00c40728 + 0x14);
    if (s && s->f18 == 0) {
        R *r; u8 k = 0x1e;
        s->f2c4 = a;
        s->f1e = k;
        r = get(self);
        if (r) r->f15c = b;
    }
}
