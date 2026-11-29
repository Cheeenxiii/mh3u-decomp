#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned short u16; typedef short s16; typedef float f32;
typedef struct { s16 h0; s16 h2; u8 pad[0x11]; u8 f15; u8 p2[0xa]; } E;
typedef struct { u8 pad[5]; u8 f5; u8 p1[2]; P(void) f8; u8 p2[0xc]; u16 f18, f1a, f1c, f1e; u8 p3[0x1c]; f32 f3c; f32 f40; } Draw;
typedef struct { u8 pad[2]; u8 f2; } D;
typedef struct { u8 pad[0x50]; f32 f50; } Sub;
typedef struct { u8 pad[0x14]; f32 dt; u8 p1[0x228-0x18]; u8 sub[0x44]; f32 f26c; u8 p2[0xd5c-0x270]; P(D) d; } Self;
extern P(void) data_00c404a0;
extern void func_00985c58(void *, Draw *);
extern void setFlags_009826e8(void *, Draw *, u32);
extern u16 func_001988c4(Self *);
extern s32 func_00a07d2c(Self *, s32);
extern void func_00987d50(void *, Draw *, E *);
extern void func_009009ec(Self *, E *, Draw *, u32);
void uPlayerPreview_updatePreviewDraw(Self *self, Draw *d, E *tbl, s32 idx, void **texs, u32 flags) {
    E *e = &tbl[idx];
    Sub *s;
    f32 t;
    d->f8 = texs[e->f15];
    func_00985c58(data_00c404a0, d);
    if (flags & 1) setFlags_009826e8(data_00c404a0, d, 0x6062);
    else setFlags_009826e8(data_00c404a0, d, 0x6022);
    if (self->d->f2 == 1) setFlags_009826e8(data_00c404a0, d, 0x400);
    if (flags & 0x80) setFlags_009826e8(data_00c404a0, d, 0x100);
    if (flags & 0x100) setFlags_009826e8(data_00c404a0, d, 0x8000);
    d->f18 = func_001988c4(self);
    d->f1a = 0; d->f1c = 0; d->f1e = 0;
    s = (Sub *)self->sub;
    t = self->f26c - self->dt;
    if (0.0f > t || func_00a07d2c(self, 1)) t = 0.0f;
    { f32 x, y, b;
    b = s->f50;
    x = (f32)e->h0; d->f3c = x;
    y = (f32)e->h2; d->f40 = y;
    if (*(u16 *)&e->h0 != 0) {
        t -= b; x += t; d->f3c = x;
        if (0.0f > x) {
            y += x; d->f40 = y;
            d->f3c = 0.0f;
            if (y <= 0.0f) { d->f5 = 0; return; }
        }
    } }
    func_00987d50(data_00c404a0, d, e);
    func_009009ec(self, e, d, flags);
}
