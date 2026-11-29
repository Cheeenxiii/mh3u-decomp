#include "ptr.h"
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct { u8 pad[0x1e]; u8 f1e; u8 pad2[0x2ad]; s32 f2cc; u8 f2d0; u8 f2d1; } Sub;
typedef struct { u8 pad[0x14]; Sub sub; } G;
typedef struct { u8 pad[0x15c]; f32 f15c; } R;
typedef struct { u8 pad[0x58]; P(R) r; } Q;
typedef struct { u8 pad[0x28]; P(Q) q; } Self;
extern P(G) data_00c40728;
extern u32 data_00b916c0;
extern s32 func_00133f48(void);
extern void func_00134040(s32);
static __inline R *get(Self *self) { Q *q = self->q; if (q) return q->r; return 0; }
void func_00526dc0(Self *self_in, s32 a, u8 b_in, s32 flag, FU x)
{ Self * self = self_in; u8 b = b_in;
    Sub *s = &data_00c40728->sub;
    if (s) {
        if (flag == 0) {
            s->f1e = 0x23;
        } else {
            s32 r;
            s->f1e = 0x22;
            r = func_00133f48();
            if (r) func_00134040(r);
        }
        s->f2cc = a;
        s->f2d0 = b;
        { R *r = get(self); if (r) r->f15c = x.f; }
        data_00b916c0 |= 0x80;
    }
}
