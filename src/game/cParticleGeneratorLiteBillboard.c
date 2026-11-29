#include "ptr.h"
typedef int s32; typedef unsigned char u8; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z; } F3;
typedef struct { u8 pad[0x14]; P(u8) cur; P(u8) end; } Buf;
typedef struct { u8 p[8]; s32 f8; s32 fc; s32 f10; u8 p14[0x18]; F3 v; } P;
typedef struct { u8 pad[0xf0]; u32 ff0; } Q;
typedef struct { P(void) vt; P(Q) f4; u8 p[0x1c]; P(P) f24; } Self;
typedef struct { s32 a; P(Buf) b; } Sl;
typedef struct { u8 pad[0xc]; Sl sl[6]; s32 f3c; u8 p40[0x3c]; P(F3) f7c; u8 p80[0x14]; u8 f94; } Ctx;
extern void addRequest_005621c0(Ctx *, s32, s32, s32, s32);
extern void allocMemory_0055bcb8(Buf *, u32);
static __inline void *balloc(Buf *b, u32 n) {
    u8 *q;
    if (b->cur + n > b->end) allocMemory_0055bcb8(b, n);
    q = b->cur;
    b->cur = q + n;
    return q;
}
void cParticleGeneratorLiteBillboard_setupBillboard(Self *self, Ctx *ctx) {
    Q *g = self->f4;
    P *p = self->f24;
    u32 fl = g->ff0;
    s32 id = p->f8;
    if (fl & 0x80) { addRequest_005621c0(ctx, id, 0, 0, 0); return; }
    addRequest_005621c0(ctx, id, p->fc, p->f10, 0);
    if (self->f24->f10) {
        F3 v = self->f24->v;
        F3 *q = balloc(ctx->sl[ctx->f3c].b, 0x10);
        if (q) {
            *q = v;
            ctx->f7c = q;
            ctx->f94 = 1;
        }
    }
}
