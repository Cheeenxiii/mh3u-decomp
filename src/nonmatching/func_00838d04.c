/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct {
    u8 pad0[0xdf];
    u8 f0df;
    u8 f0e0;
} Inner;

typedef struct {
    u8 pad0[0x248];
    P(Inner) inner;
} Outer;

void func_00838d04(void *self)
{
    Outer *o;
    Inner *p;
    u8 v;

    o = (Outer *)((u8 *)self + 0x1800);
    p = o->inner;
    v = p->f0df;
    if (v == 0xa) {
        return;
    }
    if (v != 0xb) {
        return;
    }
    switch (p->f0e0 - 0xe4) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        break;
    default:
        return;
    }
    if (p->f0e0 == 0x34) {
        return;
    }
}
