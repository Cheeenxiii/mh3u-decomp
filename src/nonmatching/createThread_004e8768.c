/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 field4;
    u8 field8;
    u8 pad9[3];
    u32 fieldC;
    u32 field10;
    u32 field14;
    u32 field18;
    u32 field1C;
    u32 field20;
    u8 pad24[0x80 - 0x24];
    u32 field80;
} S;

extern u32 *func_004e8768_unk;

void createThread_004e8768(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, S *p)
{
    u32 v;
    volatile u32 *q;

    q = (volatile u32 *)0xffff0000;
    p->field80 = 0;
    p->field4 = a;
    p->field8 = (u8)b;
    p->fieldC = c;
    p->field14 = 0xa | (c << 4);
    p->field18 = d;
    p->field10 = e;
    p->field1C = 0xc | (e << 4);
    p->field20 = f;
    v = *func_004e8768_unk;
    if ((v & 0x80000000) == 0) {
        *(u32 *)0 = p->field8;
    }
    *(u32 *)((u8 *)p + 0) = p->field4;
}
