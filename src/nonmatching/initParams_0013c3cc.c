/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u32 unk2C;
    u32 unk30;
    u32 unk34;
} UnkStruct;

void initParams_0013c3cc(UnkStruct *p, u32 a1, u16 a2, u32 a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7)
{
    p->unk0 = a3;
    p->unk4 = a2;
    p->unk8 = a1;
    p->unkC = f6;
    p->unk10 = f7;
    p->unk14 = f5;
    p->unk6 = a4 | 0x80;
    p->unk18 = f4;
    p->unk2C = 0;
    p->unk30 = 0;
    p->unk1C = f2;
    p->unk20 = f3;
    p->unk34 = 0;
    p->unk24 = f0;
    p->unk28 = f1;
}
