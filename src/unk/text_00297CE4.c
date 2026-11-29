#include "types.h"
#include "ptr.h"

typedef struct {
    u8 pad[0x70];
    u32 flags;
} Inner;

typedef struct {
    u8 pad[4];
    P(Inner) p;
} Outer;

void clearFlags_00297ce4(Outer *o)
{
    Inner *p;
    u32 v;

    p = o->p;
    if (p != 0) {
        v = p->flags;
        v &= ~1;
        p->flags = v;
        p = o->p;
        v &= ~2;
        p->flags = v;
    }
}
