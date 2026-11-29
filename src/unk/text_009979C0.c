#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef int s32; typedef unsigned int u32; typedef short s16; typedef unsigned short u16;
typedef struct { s16 id; u16 f2; s8 f4; u8 f5; s16 f6; s16 f8; } E;
typedef struct { u8 pad[0xa]; u8 fa; u8 fb; u8 fc; u8 fd; u8 fe; u8 ff; P(E) f10; } Sub;
typedef struct { u8 pad[0x14]; Sub sub; } Self;
typedef struct { u8 pad[0x28]; u8 f28; } G;
extern P(G) data_00c3b978;
extern P(E) data_00c42fc8[];
extern P(void) data_00c43360;
extern s32 func_00590ebc(G *);
extern s32 func_0058e1e0(G *, s32);
extern s32 isFlag(void *, s32);
static __inline s32 match(Sub *s, E *e) {
    u32 k = e->f2; u32 m = s->fa; return k == m && !isFlag(data_00c43360, e->id)
            && (e->f6 == -1 || isFlag(data_00c43360, e->f6))
            && (e->f8 == -1 || !isFlag(data_00c43360, e->f8));
}
static __inline void sete(Sub *s, E *e) { s->f10 = e; }
s32 func_009979c0(Self *self, s32 idx) {
    Sub *s; E *e;
    if (func_00590ebc(data_00c3b978)) return 0;
    if (data_00c3b978->f28 != 1) return 0;
    if (func_0058e1e0(data_00c3b978, 0)) return 0;
    s = &self->sub;
    if (self->sub.fa == 0) return 0;
    if (s->fc) return 0;
    e = data_00c42fc8[idx];
    if (e == 0) return 0;
    {
        Sub *q = &self->sub;
        for (; e->id >= 0; e++) {
            if (match(q, e)) {
                s8 v;
                sete(q, e);
                v = e->f4;
                if (v < 0) return 0;
                s->fc = 1; s->fb = v; s->fe = idx;
                return 1;
            }
        }
    }
    return 0;
}
