#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct { u8 pad[0x13c]; u32 fl; } Obj;
typedef struct { u8 pad[0x3d8]; u32 n; s32 f3dc, f3e0; P(Obj *) arr; } Self;
extern s32 func_0051ba2c(Obj *, s32);
static __inline Obj *get(Self *self, u32 i) { if (i < self->n) return self->arr[i]; return 0; }
static __inline s32 isOn(Self *self, u32 i) { Obj *o = get(self, i); return o && (o->fl & 1); }
static __inline s32 anyOther(Self *self, Obj *o)
{
    u32 j;
    for (j = 0; j < self->n; j++) {
        Obj *p = get(self, j);
        if (p && p != o && (p->fl & 1)) return 1;
    }
    return 0;
}
s32 func_00527b28(Self *self, u32 i)
{
    Obj *o;
    if (isOn(self, i)) return 0;
    o = get(self, i);
    if (o == 0) return 0;
    if (func_0051ba2c(o, anyOther(self, o)) == 0) return 1;
    return 0;
}
