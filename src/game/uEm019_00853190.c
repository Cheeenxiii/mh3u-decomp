#include "ptr.h"
typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x3c]; s32 f3c; u8 p2[0x120]; u8 f160; u8 p3[3]; s32 f164; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
static __inline P *get(P **pp) { return *pp; }
s32 func_00853190(Self *self) {
    P *p = get(&self->p);
    if (p->f160 == 0) return 0;
    p->f3c = p->f164;
    return 1;
}
