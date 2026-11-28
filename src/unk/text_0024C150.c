#include "types.h"

typedef struct { s32 f0; u32 size; s32 f8; s32 fc; s32 f10; u32 used; s32 f18; u8 *cur; s32 f20; u32 base; u32 idx; s32 f2c; u32 f30; } M;
typedef struct { u8 pad[0x40]; M *m; } G0;
typedef struct { u8 pad[0x6bdc]; u8 *start; } G1;
typedef struct { s32 f0, f4; u8 *p; u32 cnt; u32 idx; u32 base; } Out;
extern G0 *data_00ca8940;
extern G1 *data_00ca8944;
extern u8 *readRingBuffer_0098cc8c(G1 *g, s32 a, u32 *sz);
extern s32 cPrimBuffer_vftable;

static __inline u32 take(M *m, Out *o, u32 n)
{
    u32 sz;
    u8 *p;
    if (m->cur == 0) {
        m->cur = readRingBuffer_0098cc8c(data_00ca8944, m->fc, &m->size);
        if (m->cur == 0) return 0;
        m->f30 = 0;
        m->base = m->cur - data_00ca8944->start;
        m->idx = 0;
        m->used = 0;
    }
{ u32 s; u32 u = m->used; s = m->size; sz = n << 5; if (!(u + sz <= s)) sz = s - u; }
    p = m->cur;
    if (m->f30 + n >= 0xffff) {
{ u32 b = m->base; m->idx = 0; m->base = b + (m->f30 << 5); m->f30 = 0; }
    }
    o->p = p;
    m->cur = p + sz;
    o->base = m->base;
    o->idx = m->idx;
    m->idx += n;
    m->used += sz;
    return sz >> 5;
}
void allocRingBuffer(Out *o, u32 n)
{
    o->cnt = take(data_00ca8940->m, o, n);
    if (o->cnt == 0) {
        o->p = 0;
        o->base = 0;
        o->idx = 0;
    }
}

void func_0024c264(void)
{
}

void init_0024c268(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &cPrimBuffer_vftable;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
}
