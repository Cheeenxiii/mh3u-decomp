/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Node { u32 lo : 24; u32 type : 4; u32 hi : 4; s32 f4; s32 f8, fc; P(void) f10; s32 f14, f18, f1c; } Node;
typedef struct Hdr { s32 w[7]; } Hdr;
typedef struct Entry { u32 idx : 27; u32 bit : 5; P(Node) node; } Entry;
typedef struct Self {
    u8 pad[0x14];
    P(u8) cur;
    P(u8) end;
    P(u8) bcur;
    P(u8) bbase;
    P(u8) bend;
    u8 pad2[0x34 - 0x28];
    P(Entry) arr;
    s32 cnt;
    u8 pad2b[0x4c - 0x3c];
    u32 f4c;
    u8 pad2c[0xfc - 0x50];
    s32 ffc;
    u8 f100;
    s32 f104;
    s32 f108[4];
    s32 f118;
    P(void) f11c;
    u8 pad3[0x1d0 - 0x120];
    u32 f1d0;
    u32 f1d4;
    u32 f1d8;
    u32 f1dc;
    u32 f1e0;
    s32 f1e4, f1e8, f1ec, f1f0;
} Self;
extern P(void) data_00ca8944;
extern u8 *readRingBuffer_0098c1b4(void *g, s32 size, s32 *out);
extern u8 *readRingBuffer_0098cc8c(void *g, s32 size, s32 *out);
static __inline Node *take(Self *self)
{
    Node *n;
    if (self->cur + 0x20 > self->end) {
        s32 size = 0x1000;
        u8 *r = readRingBuffer_0098c1b4(data_00ca8944, size, &size);
        self->cur = r;
        if (r == 0) self->end = 0; else self->end = r + size;
    }
    n = (Node *)self->cur; self->cur += 0x20;
    return n;
}
u8 *reserveBuffer(Self *self, s32 n, u32 sz)
{
    u32 total;
    u8 *p;
    Node *q;
    Entry *e;
    if (self->f4c & 0x50) return 0;
    total = n * sz;
    if (self->bcur + total > self->bend) {
        s32 size = (total + 0x7fff) & ~0x7fff;
        s32 al = (total + 0x3fff) & ~0x3fff;
        u8 *r = readRingBuffer_0098cc8c(data_00ca8944, al, &size);
        self->bcur = r;
        if (r == 0) self->bend = 0; else self->bend = r + size;
        self->f100 = 0;
    }
    p = self->bcur;
    self->bcur = p + total;
    if (p == 0) return 0;
    if (self->f100 != sz) {
        Node *h;
        self->f100 = sz;
        self->f104 = p - self->bbase;
        h = take(self);
        *(Hdr *)h = *(Hdr *)&self->ffc;
        self->f11c = h;
        self->f118 = 0;
    }
    q = take(self);
    q->type = 0;
    q->hi = self->f1d8;
    q->f8 = self->f1e4;
    q->fc = self->f1e8;
    q->f10 = self->f11c;
    q->f4 = self->f1f0;
    q->f14 = n;
    q->f18 = self->f118;
    self->f118 += n;
    e = &self->arr[self->cnt++];
    e->bit = self->f1d0;
    e->idx = self->f1e0 + (self->f1d0 >> 5);
    e->node = q;
    return p;
}
