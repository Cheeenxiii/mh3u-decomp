/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x98];
    s32 unk98;
    s32 unk9c;
    u8 padA0[0xcc - 0xa0];
    f32 unkCC;
    f32 unkD0;
} UnkStruct;

typedef struct {
    u8 pad0[0x47C];
    UnkStruct *unk47C;
    u8 pad480[0x1820 - 0x480];
} Outer;

void func_0082bb34(Outer *r0, s32 r1, f32 s0)
{
    UnkStruct *p;
    r0 = (Outer *)((u8 *)r0 + 0x1800);
    r0 = (Outer *)((u8 *)r0 + 0x248);
    p = r0->unk47C;
    p->unk9c = (s32)s0;
    s0 = (f32)r1;
    p = r0->unk47C;
    p->unkD0 = s0;
    p->unkCC = s0;
    if (r1 != 0) return;
    p = r0->unk47C;
    p->unk98 = p->unk9c;
}
