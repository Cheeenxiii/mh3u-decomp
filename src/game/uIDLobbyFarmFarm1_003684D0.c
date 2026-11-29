#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[8]; u32 f8; } A;
typedef struct { u8 pad[0x3d4]; P(void) f3d4[2]; } S;
extern void func_00535c34(S *self, void *p, s32 t, s32 z);
s32 func_003684d0(S *self, A *a, s32 kind) {
    void *p;
    s32 r, t;
    if (a == 0 || a->f8 >= 2) return 0;
    p = self->f3d4[a->f8];
    if (p == 0) return 0;
    r = 0; t = 0;
    switch (kind) {
    case 0: t = 0xa; r = 0x847; break;
    case 1: t = 0x14; r = 0x807; break;
    case 2: t = 0x18; r = 7; break;
    case 3: t = 0x1a; r = 0x37; break;
    case 4: t = 0x1c; r = 0x37; break;
    case 9: t = 0x1a; r = 0x47; break;
    case 5: t = 0x1e; r = 0xf; break;
    case 6: t = 0x2d; r = 0xf7; break;
    case 7: t = 0x3c; r = 9; break;
    case 8: t = 0x50; r = 0x70b; break;
    case 10: t = 0x14; r = 0x1007; break;
    case 11: t = 0x17; r = 0x2807; break;
    case 12: t = 0x2c; r = 0x8c7; break;
    case 13: t = 0x10; r = 0xc7; break;
    case 14: t = 0x14; r = 0x37; break;
    }
    func_00535c34(self, p, t, 0);
    return r;
}
