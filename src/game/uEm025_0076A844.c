#include "ptr.h"
typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0xa55]; u8 v; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
static __inline u32 get(P **pp) { return (*pp)->v; }
s32 func_0076a844(Self *self, s32 op, u32 a, u32 b) {
    switch (op) {
    case 0: if (get(&self->p) == a) return 1; break;
    case 1: if (get(&self->p) >= a) return 1; break;
    case 2: if (get(&self->p) <= a) return 1; break;
    case 3: if (get(&self->p) >= a && b >= get(&self->p)) return 1; break;
    }
    return 0;
}
