/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    f32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    f32 unk1C;
    u32 unk20;
    u32 unk24;
    u8 unk28;
} S;

void func_0097b950(S *r0, S *r1)
{
    r0->unk0 = r1->unk0;
    r0->unk4 = r1->unk4;
    r0->unk8 = r1->unk8;
    r0->unkC = 0.0f;
    r0->unk10 = r1->unk10;
    r0->unk14 = r1->unk14;
    r0->unk18 = r1->unk18;
    r0->unk1C = 0.0f;
    r0->unk20 = r1->unk20;
    r0->unk24 = r1->unk24;
    r0->unk28 = r1->unk28;
}
