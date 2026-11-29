#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16; typedef float f32;
typedef struct { u8 pad[3]; u8 f3; u8 p1[0x8b2]; u16 h8b6; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Em;
s32 func_00844100(Em *);
static __inline void set(u8 *p, s32 v) { *p = v; }
static __inline void chg(Em *self, u8 *act, s32 v) { if (func_00844100(self)) *act = v; }
static void chs(Em *self, u8 *act, s32 v) { if (func_00844100(self)) *act = v; }
void uEm009_vf51(Em *self, u8 *type, u8 *act)
{
    if (*type != 7) return;
    switch (*act) {
    case 1: case 0x27: {
        P **pp = &self->p;
        P *p = *pp;
        if (p->h8b6 & 1) {
            if (p->f3 == 9) *act = 0x43;
        }
        break; }
    case 0x6: { u8 *q = act; if (func_00844100(self)) *q = 7; } break;
    case 0xd: if (func_00844100(self)) *act = 0xf; break;
    case 0xe: if (func_00844100(self)) *act = 0x10; break;
    case 0x11: if (func_00844100(self)) *act = 0x13; break;
    case 0x12: if (func_00844100(self)) *act = 0x14; break;
    case 0x15: if (func_00844100(self)) *act = 0x17; break;
    case 0x16: if (func_00844100(self)) *act = 0x18; break;
    case 0x19: if (func_00844100(self)) *act = 0x1b; break;
    case 0x1a: if (func_00844100(self)) *act = 0x1c; break;
    case 0x22: if (func_00844100(self)) *act = 0x23; break;
    case 0x2b: if (func_00844100(self)) *act = 0x2c; break;
    case 0x2d: if (func_00844100(self)) *act = 0x2e; break;
    case 0x2f: if (func_00844100(self)) *act = 0x30; break;
    case 0x31: if (func_00844100(self)) *act = 0x32; break;
    case 0x33: if (func_00844100(self)) *act = 0x34; break;
    case 0x35: if (func_00844100(self)) *act = 0x36; break;
    case 0x37: if (func_00844100(self)) *act = 0x38; break;
    case 0x39: if (func_00844100(self)) *act = 0x3a; break;
    case 0x3b: if (func_00844100(self)) *act = 0x3c; break;
    case 0x3d: if (func_00844100(self)) *act = 0x3e; break;
    case 0x3f: if (func_00844100(self)) *act = 0x40; break;
    case 0x41: if (func_00844100(self)) *act = 0x42; break;
    case 0x44: if (func_00844100(self)) *act = 0x45; break;
    }
}
