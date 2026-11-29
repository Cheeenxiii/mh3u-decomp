#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32;
typedef struct { u8 type; u8 val; u16 id; } Key;
typedef struct { u8 pad[0x94]; P(u8 *) tbl; } S;
typedef struct { u8 pad[0xd]; u8 fd; } EA;
typedef struct { u8 pad[0x14]; u8 f14; u8 pad2[7]; } EB;
typedef struct { u8 pad[0x11]; u8 f11; u8 pad2[0x52]; } EC;
extern EA *func_00893008(S *self, u32 type, u32 id);
u8 * func_0057ab30(s32 arg0);

static __inline EB *getB(S *self, u8 type, u16 id)
{
    u8 **t = self->tbl;
    u8 i = type - 7;
    EB *p;
    if (i >= 0xd) return 0;
    p = (EB *)t[i];
    if (p == 0) return 0;
    return &p[id];
}
static __inline EC *getC(S *self, volatile Key *k)
{
    u32 id = k->id;
    u32 t = k->type;
    u8 **tb = self->tbl;
    EC *p = (EC *)tb[(u8)(t - 7)];
    if (p == 0) return 0;
    return &p[id];
}
u8 func_00894d64(S *self, Key *k)
{
    u8 r = 0;
    if (k == 0) return 0;
    switch (k->type) {
    case 7: case 8: case 9: case 10: case 0xe: case 0xf: case 0x10: case 0x12: case 0x13: {
        EB *e = getB(self, k->type, k->id);
        if (e == 0) return r;
        r = e->f14;
        break;
    }
    case 0xb: case 0xd: case 0x11: {
        EC *e = getC(self, k);
        if (e == 0) return r;
        r = e->f11;
        break;
    }
    case 1: case 2: case 3: case 4: case 5: {
        EA *e = func_00893008(self, k->type, k->id);
        if (e == 0) return r;
        r = e->fd;
        break;
    }
    case 6:
        r = k->val;
        break;
    }
    if (r > 3) r = 0;
    return r;
}

u8 func_00894e7c(s32 arg0, s32 arg1) {
    return *func_0057ab30(arg1);
}
