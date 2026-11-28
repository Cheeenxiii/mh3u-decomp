/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 pad5[3];
    u32 unk8;
    u8 unkC;
    u8 padD[3];
    u32 unk10;
    u32 unk14;
    u32 unk18;
    f32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    f32 unk2C;
} S;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    u32 g;
} T;

extern T D_0014cd00;
extern f32 D_0014cd04;

void initDefaultParams_0014cc4c(S *p)
{
    p->unk4 = 1;
    p->unk0 = 0x00000000;
    p->unk1C = D_0014cd04;
    p->unk2C = D_0014cd04;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = D_0014cd00.a;
    p->unk14 = D_0014cd00.b;
    p->unk18 = D_0014cd00.c;
    p->unk20 = D_0014cd00.d;
    p->unk24 = D_0014cd00.e;
    p->unk28 = D_0014cd00.f;
}
