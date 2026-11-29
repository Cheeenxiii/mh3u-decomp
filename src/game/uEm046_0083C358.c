#include "ptr.h"
typedef int s32; typedef unsigned char u8; typedef unsigned int u32; typedef unsigned short u16;
typedef struct { u8 pad[0x84]; s32 f84; u8 p88[0x806]; u16 f88e; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
typedef struct { u8 a; u8 b; } T;
typedef struct { u8 pad[0x34]; P(T) t; } Ty;
static __inline u8 getB(T *e) { return e->b; }
extern Ty *uEm046_getEmType(Self *);
static __inline void turn(Self *self, P **pp, s32 idx, u32 r) {
    switch (getB(&uEm046_getEmType(self)->t[idx])) {
    case 0: break;
    case 1: (*pp)->f84 = (*pp)->f88e; break;
    case 2:
        switch (r) {
        case 2: (*pp)->f84 = (*pp)->f88e; break;
        case 3: (*pp)->f84 = (u16)((*pp)->f88e + 0x8000); break;
        case 1: (*pp)->f84 = (u16)((*pp)->f88e + 0x4000); break;
        case 0: (*pp)->f84 = (u16)((*pp)->f88e - 0x4000); break;
        case 4: break;
        }
        break;
    }
}
s32 func_0083c358(Self *self, s32 idx) {
    P **pp = &self->p;
    u16 a = (u16)((*pp)->f84 - (*pp)->f88e);
    u32 r;
    switch (uEm046_getEmType(self)->t[idx].a) {
    case 1: if (a < 0x8000) r = 1; else r = 0; break;
    case 2: if (a < 0x4000 || a >= 0xc000) r = 2; else r = 3; break;
    case 3:
        if ((u32)(a - 0x2000) >= 0xc000) r = 2;
        else if (a < 0x6000) r = 1;
        else if (a < 0xa000) r = 3;
        else r = 0;
        break;
    default: r = 4; break;
    }
    turn(self, pp, idx, r);
    return r;
}
