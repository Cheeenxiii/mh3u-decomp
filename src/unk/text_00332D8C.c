#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned short u16; typedef short s16;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { f32 x, y, z; } F3;
typedef struct { u8 pad[0x3c]; u8 f3c; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Pl;
typedef struct { u8 pad[8]; u16 f8; u16 fa; s16 fc; u8 fe; u8 ff; u16 f10; u8 p12[2]; F3 a, b, c; u16 f38; u16 f3a; } Self;
extern s32 func_0084463c(Pl *);
extern s32 spawnEffect_00333a00(s32, s32, Pl *, s32, V3 *, V3 *, V3 *, s32, s32, s32, s32, s32, s32, s32);
static s32 body(Self *self, Pl *pl, s32 c) {
    V3 va, vb, vc;
    s32 id;
    va.w = 0.0f; vb.w = 0.0f; vc.w = 0.0f;
    va.x = self->a.x; va.y = self->a.y; va.z = self->a.z;
    vb.x = self->b.x; vb.y = self->b.y; vb.z = self->b.z;
    vc.x = self->c.x; vc.y = self->c.y; vc.z = self->c.z;
    id = self->f8;
    if (self->f8 == 0x27) id += pl->d->f3c;
    else if (self->f8 == 3) id = func_0084463c(pl);
    return spawnEffect_00333a00(id, self->fa, pl, self->fc, &va, &vb, &vc, self->fe, self->ff, self->f10, self->f38, self->f3a, c, 0);
}
s32 func_00332d8c(Self *self, Pl *pl, s32 c) {
    if (pl == 0) return -1;
    return body(self, pl, c);
}
