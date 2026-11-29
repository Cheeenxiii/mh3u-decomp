#include "types.h"
#include "ptr.h"
typedef struct O O;
struct O { u8 pad[0x10c]; s32 f10c; u8 p2[0x1d0 - 0x110]; P(O) f1d0; };
typedef struct { s32 f0; P(O) o; u8 pad[0x78]; s32 f80; } S;
typedef struct { u32 lo:24; u32 kind:3; u32 hi:5; } N;
typedef struct { u8 pad[0x14]; s32 f14; } A;
typedef struct { u8 pad[0x64]; s32 f64; } G;
extern P(G) data_00ca8920;
s32 func_00a1bae8(S *self, N *n, A *a)
{
    switch (n->kind) {
    case 1: return self->f80;
    case 2: return self->o->f10c;
    case 3:
        if (self->o->f1d0) return self->o->f1d0->f10c;
        return self->o->f10c;
    case 4: return data_00ca8920->f64;
    default: return a->f14;
    }
}
