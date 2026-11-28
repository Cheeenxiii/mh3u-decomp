/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
} UnkStruct;

void allocFromPool_00a443b4(void)
{
    UnkStruct *p;
    u32 r2;
    u32 r3;
    u32 r4;
    u32 r1;
    u32 r0;

    p = *(UnkStruct **)0x0;
    r2 = p->unk0;
    r3 = p->unk4;
    r4 = r2 + (r1 << 2) + 8;
    if (r4 < r3) {
        return;
    }
    p->unk4 = r3;
    if (r1 == 0) {
        return;
    }
    r1 = r1 - 1;
    r3 = 0;
    r0 = r0 | (r1 << 20);
    *(u32 *)r2 = r3;
    r2 = r2 + 4;
    if (r1 & 1) {
        r1 = r1 + 1;
    }
    *(u32 *)r2 = r0;
    r0 = r2 + 4;
    p->unk0 = r0;
    r0 = r0 + (r1 << 2);
    p->unk0 = r0;
}
