#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned short u16; typedef short s16; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0xd4]; u32 hold; u32 rel; u32 trg; u8 pad2[0x20]; u16 x; u16 y; } G;
typedef struct { s32 x, y; } Pt;
typedef struct { u8 pad[0x30]; Pt s; Pt c; s16 th; } S;
extern P(G) data_00c1bcb0;
extern void release_0051c960(S *self);
static __inline u32 bit(const u32 *f) { return (*f & 0x10000) >> 16; }
static __inline s32 isRel(G *g) { return (g->rel & 0x10000) && !(g->hold & 0x10000); }
s32 checkDragDirection(S *self, u8 *out) {
    s32 r = 1;
    G *g = data_00c1bcb0;
    u16 y, x;
    x = g->x;
    y = g->y;
    if (bit(&g->trg)) {
        self->c.y = y; self->c.x = x; self->s.x = x; self->s.y = y;
    } else if (bit(&g->hold)) {
        self->c.x = x; self->c.y = y;
    } else if (isRel(g)) {
        s32 v = self->c.x;
        s32 th = self->th;
        s32 d = v - self->s.x;
        if (d > th) r = 4;
        else if (-th > d) r = 5;
        else {
            d = self->c.y - self->s.y;
            if (d > th) r = 3;
            else if (-th > d) r = 2;
            else return r;
        }
        self->s.x = v;
        v = self->c.y;
        self->s.y = v;
        if (out) *out = 4;
        release_0051c960(self);
    }
    return r;
}
