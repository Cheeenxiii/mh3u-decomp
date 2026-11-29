#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u8 pad[0xdfc]; u16 fdfc[10]; u8 pad2[0xe34 - 0xdfc - 20]; u16 fe34[10]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
typedef struct { u8 pad[0x28]; u8 f28; } A;
typedef struct { u8 f0; } Sub;
typedef struct { u8 pad[0x4d18]; Sub s; } G;
extern P(A) data_00c3b978;
extern P(G) data_00c406c0;
extern s32 func_005f2270(G *);
static __inline s32 chk(G *g)
{
    Sub *s = &g->s;
    if (data_00c3b978->f28 != 2) return 0;
    if (s->f0 == 6) return 1;
    if (s->f0 == 0xf && func_005f2270(g)) return 1;
    return 0;
}
s32 uPlayer_isTargetJoint(Self *self, u32 id)
{
    s32 i;
    if (chk(data_00c406c0)) {
        for (i = 0; i < 10; i++)
            if (self->d->fe34[i] == id) return 1;
    } else {
        for (i = 0; i < 10; i++)
            if (self->d->fdfc[i] == id) return 1;
    }
    return 0;
}
