#include "types.h"

typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32; typedef short s16; typedef signed char s8;
typedef struct { s32 a, b; } Pr;
typedef struct { u8 pad[0xdb]; u8 fdb; u8 padc[0xf7 - 0xdc]; u8 ff7; u8 ff8; u8 ff9; u8 ffa; u8 padb[0x114 - 0xfb]; f32 f114; u8 pad2[0x381 - 0x118]; u8 f381; u8 pad3[0x3ac - 0x382]; f32 f3ac; f32 f3b0; s16 f3b4; s16 f3b6; u8 pad4[0x7f8 - 0x3b8]; Pr q; } P;
typedef struct { u8 pad[0x1a48]; P *p; } Self;
typedef struct { s8 a, b; } E;
typedef struct { u8 pad[2]; E e[3]; } H;
typedef struct { u8 pad[0x54]; H *f54; } T;
typedef struct { u8 pad[0x4044]; s32 mode; } G;
extern G *data_00c1bff8;
extern T *func_0084d3d0(Self *);

static __inline s32 idx(void)
{
    s32 m = data_00c1bff8->mode;
    s32 i;
    if (m == 2) i = 1;
    else if (m != 3) i = 0;
    else i = 2;
    return i;
}
static __inline E *get(T *t)
{
    if (t->f54 == 0) return 0;
    { s8 *e = (s8 *)t->f54; e += idx() * 2; e += 2; return (E *)e; }
}
static __inline f32 ratio(Pr q) { Pr k = q; f32 a, b; b = (f32)k.b; a = (f32)k.a; return a / b; }
s32 func_00852450(Self *self, u32 a)
{
    P **pp = &self->p;
    P *p;
    f32 r = ratio((*pp)->q);
    E *e = get(func_0084d3d0(self));
    f32 z = 0.0f;
    f32 lim;
    if (e == 0) lim = z; else lim = (f32)e->a * 0.01f;
    if (r <= lim) {
        p = *pp;
        if (p->fdb == a || p->f114 > z) return 1;
        if (p->f3b0 >= (f32)p->f3b6 || p->f381 != 1) {
            p->ff7 = 1;
            (*pp)->ff9 = 1;
            (*pp)->ffa = a;
            return 2;
        }
        return 0;
    }
    return 0;
}

void func_00852590(s32 arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x25A)) = 1;
}
