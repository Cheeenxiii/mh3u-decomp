#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef float f32; typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x58]; f32 f58; u8 pad2[0xbc]; f32 f118; u8 pad3[0x124]; } T;
typedef struct { u8 pad[7]; u8 f7; } Q;
typedef struct { u8 pad[0x14cc]; P(Q) q; } D;
typedef struct { u8 pad[0x278]; f32 f278; u8 pad2[0xae0]; P(D) d; } Owner;
typedef struct { P(void) vt; P(Owner) o; } Self;
typedef union { f32 f; s32 i; } FU;
typedef struct { FU t; f32 a, b, c, v; } Key;
typedef struct { f32 f0; f32 f4; f32 f8; f32 fc; f32 f10; f32 f14; f32 f18; f32 f1c; f32 f20; f32 f24; } Out;
extern T data_00d539d8[];
extern s32 func_001983fc(Owner *o, s32 a, s32 b, f32 x, f32 y);
#define CONV(r, v) { f32 f1; \
    if (v >= lim) r = (v - lim) + t->f58; \
    else { f1 = b->f118; \
    if (v <= f1) r = (f1 - v) + t->f118; \
    else if (lim != 0.0f) r = t->f118 + (v / lim) * (t->f58 - t->f118); \
    else r = t->f118 + v * ((t->f58 - t->f118) * 999.99994f); } }
void calcLerp(Self *self, Key *keys, Out *out)
{
    s32 i;
    D *d;
    const T *b; const T *t;
    i = 0;
    d = self->o->d;
    if (d == 0) return;
    b = data_00d539d8;
    t = &data_00d539d8[d->q->f7];
    for (;; i++) {
        f32 lim = b->f58;
        Key *n = &keys[i] + 1;
        f32 v0, v1; FU t0;
        { f32 v = keys[i].v; CONV(v0, v) }
        { f32 v = n->v; CONV(v1, v) }
        t0 = keys[i].t;
        if (t0.i == (s32)0xbf800000) {
            out->f0 = keys[i].a;
            out->f24 = keys[i].b;
            out->f10 = keys[i].c;
            out->f18 = v0;
            break;
        }
        if (func_001983fc(self->o, 5, 1, t0.f, n->t.f) != 0) {
            f32 cur = self->o->f278; f32 t1 = n->t.f; f32 tt = keys[i].t.f; f32 k = (cur - tt) / (t1 - tt);
            out->f0 = keys[i].a + (n->a - keys[i].a) * k; { f32 dv = v1 - v0; v0 = v0 + dv * k; }
            out->f24 = keys[i].b + (n->b - keys[i].b) * k;
            out->f10 = keys[i].c + (n->c - keys[i].c) * k;
            out->f18 = v0;
            break;
        }
    }
    out->f8 = out->f0;
}
