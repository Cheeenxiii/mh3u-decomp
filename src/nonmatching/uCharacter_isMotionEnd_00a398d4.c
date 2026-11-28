/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xdc];
    f32 unkDC;
    u8 pad1[0x124 - 0xDC - 4];
    f32 unk124;
    u8 pad2[0x134 - 0x124 - 4];
    u8 unk134;
    u8 pad3[0xd5c - 0x134 - 1];
    u8 *unkD5C;
} S;

s32 uCharacter_isMotionEnd_00a398d4(S *p)
{
    f32 s0;
    f32 s1;
    f32 s2;

    p = (S *)p->unkD5C;
    if (p->unk134 == 0)
        return 0;
    s0 = p->unk124;
    s1 = 0.0f;
    s2 = p->unkDC;
    if ((s0 - s1) > s2)
        return 0;
    if (s2 <= (s0 + s1))
        return 1;
    return 0;
}
