#include "types.h"
#include "ptr.h"
typedef struct Node { u32 lo : 24; u32 type : 4; u32 hi : 4; s32 f4; u8 pad[0x88]; } Node;
typedef struct Entry { u32 idx : 27; u32 bit : 5; P(Node) node; } Entry;
typedef struct Self {
    u8 pad[0x14];
    P(u8) cur;
    P(u8) end;
    u8 pad2[0x34 - 0x1c];
    P(Entry) arr;
    s32 cnt;
    u8 pad3[0x1d0 - 0x3c];
    u32 f1d0;
    u8 pad4[0xc];
    u32 f1e0;
} Self;
extern P(void) data_00ca8944;
extern u8 *readRingBuffer_0098c1b4(void *g, s32 size, s32 *out);
static __inline void ninit(Node *n) { n->type = 0xb; n->f4 = 1; }
static __inline void ninit2(Node *n) { n->f4 = 1; n->type = 0xb; }
static __inline Node *take(Self *self) { Node *n = (Node *)self->cur; self->cur += 0x90; return n; }
void allocNode_0055fe1c(Self *self)
{
    Node *n;
    Entry *e;
    if (self->cur + 0x90 > self->end) {
        s32 size = 0x1000;
        self->cur = readRingBuffer_0098c1b4(data_00ca8944, size, &size);
        self->end = self->cur ? self->cur + size : 0;
    }
    n = (Node *)self->cur; self->cur += 0x90; ninit(n);
    e = &self->arr[self->cnt++];
    e->bit = self->f1d0;
    e->idx = self->f1e0 + (self->f1d0 >> 5);
    e->node = n;
}
