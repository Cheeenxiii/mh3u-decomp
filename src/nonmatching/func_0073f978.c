#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32; typedef unsigned short u16;
typedef struct { u8 pad[3]; u8 f3; } P;
typedef struct { u8 pad[8]; u16 h8[8]; u8 pad2[0x80 - 0x18]; u8 b80[8]; } Sub;
typedef struct { u8 pad[0x1a48]; P(P) p; u8 pad2[0x1e70 - 0x1a4c]; Sub s; } Self;
typedef struct { u32 a[8]; u32 b[8]; } Tbl;
extern Tbl data_00c59d80;
extern u8 func_008559a4(Self *, s32);
extern void func_0019aad0(Self *, u32, u32);
extern void setFlagBit(Self *, u32, s32);
void func_0073f978(Self *self, u32 i)
{
    Sub *s = &self->s;
    s32 hit = 0;
    const u32 *a, *b;
    if (self->p->f3 != 0x13) return;
    switch (i) {
    case 0: if (func_008559a4(self, 0) >= 2) hit = 1; break;
    case 1: if (func_008559a4(self, 1) >= 2) hit = 1; break;
    case 2: if (func_008559a4(self, 2)) hit = 1; break;
    case 3: if (func_008559a4(self, 3)) hit = 1; break;
    case 4: if (func_008559a4(self, 4)) hit = 1; break;
    case 5: if (func_008559a4(self, 5)) hit = 1; break;
    case 6: if (func_008559a4(self, 6)) hit = 1; break;
    case 7: if (func_008559a4(self, 7)) hit = 1; break;
    }
    a = data_00c59d80.a; b = data_00c59d80.b;
    if (s->h8[i] == 3) {
        func_0019aad0(self, a[i], 0x4d2c8090);
        if (hit) setFlagBit(self, b[i], 0);
        else setFlagBit(self, b[i], 1);
    }
    if (s->h8[i] == 2) {
        func_0019aad0(self, a[i], 0x23baf093);
        if (hit) setFlagBit(self, b[i], 0);
        else setFlagBit(self, b[i], 1);
    }
    if (s->h8[i] == 1) {
        func_0019aad0(self, a[i], 0x23baf093);
        if (hit) setFlagBit(self, b[i], 0);
        else setFlagBit(self, b[i], 1);
    }
    if (s->h8[i] == 0 || s->h8[i] == 4) {
        if (s->b80[i] == 0) {
            func_0019aad0(self, a[i], 0x4d2c8090);
            hit = 1;
        } else {
            func_0019aad0(self, a[i], 0x23baf093);
        }
        if (hit) setFlagBit(self, b[i], 0);
        else setFlagBit(self, b[i], 1);
    }
}
