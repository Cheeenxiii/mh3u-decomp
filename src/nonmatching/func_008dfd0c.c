#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef float f32; typedef unsigned char u8; typedef unsigned short u16; typedef int s32;
typedef struct { u8 id; u8 p1; u16 f2; u16 f4; u16 f6; u8 p8[0xc]; u32 f14; u8 p18[8]; } E;
typedef struct { f32 cur; f32 prev; P(f32) dt; } T;
typedef struct { u8 pad[0x580]; T t580; T t58c; u8 p3[0xc]; P(E) list; } P;
typedef struct { u8 pad[0xd5c]; P(P) p; } Self;
static f32 get(T *t) { return t->cur; }
static s32 act(T *t) { if (t->cur <= 0.0f) return 0; return 1; }
static s32 skip(P *p, E *e) {
    if ((e->f6 & 0x8000) && (e->f14 & 0x4000)) return act(&p->t58c);
    return 0;
}
s32 func_008dfd0c(Self *self, s32 a, s32 b) {
    P *p = self->p;
    E *e = p->list;
    if (e == 0) return 0;
    if (get(&p->t580) > 0.0f) return 0;
    for (; e->id != 0xff; e++) {
        if (skip(p, e)) continue;
        if (e->id == a && e->f2 == b) return 1;
    }
    return 0;
}
