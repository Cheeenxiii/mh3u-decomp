#include "types.h"
#include "ptr.h"

typedef struct Tgt { u8 pad[0x1e0]; u32 flags; } Tgt;
typedef struct Sub { u8 pad[0x3c]; P(Tgt) tgt; } Sub;
typedef struct Obj { u8 pad[0xaf98]; P(Sub) sub; } Obj;
typedef struct G { u8 pad[0x191]; u8 f191; } G;
extern P(G) data_00c3b978;

s32 func_0062fb40(Obj *self, Tgt *t)
{
    if (data_00c3b978->f191 == 1) return 0;
    if (t == 0) {
        t = self->sub->tgt;
        if (t == 0) return 0;
    }
    if (t->flags & 0x4000000) return 1;
    return 0;
}

s32 func_0062fb90(Obj *self, Tgt *t)
{
    if (data_00c3b978->f191 == 1) return 0;
    if (t == 0) {
        t = self->sub->tgt;
        if (t == 0) return 0;
    }
    if (t->flags & 0x1000000) return 1;
    return 0;
}
