/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x98];
    u32 unk98;
    u32 unk9c;
    u32 unka0;
    f32 unka4;
    u8 pad2[0xaa - 0xa8];
    u8 unkaa;
} UnkStruct;

void func_002f7acc(void *arg0, u32 r1, u32 r2, u32 r3, u32 *sp0, u32 *sp4, u32 r6)
{
    u32 *r4;
    UnkStruct *p;
    f32 s0;

    r4 = sp0;
    s0 = *(f32 *)sp4;
    startQuest_002f7b28(arg0);
    p = *(UnkStruct **)((u8 *)arg0 + 0x160);
    p->unk98 = r4[0];
    p->unk9c = r4[1];
    p->unka0 = r4[2];
    p->unka4 = s0;
    p = *(UnkStruct **)((u8 *)arg0 + 0x160);
    p->unkaa = r6;
}
