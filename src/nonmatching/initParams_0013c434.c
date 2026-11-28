/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
    s32 unkC;
    f32 unk10;
    f32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} UnkStruct;

extern u8 D_00000000[];

void initParams_0013c434(UnkStruct *p, s32 a1, s32 a2, s32 a3, f32 f0, s32 a4, f32 f1)
{
    s32 *src;
    s32 *dst;

    p->unk0 = a2;
    p->unk4 = 0x1c;
    p->unk6 = a4 | 0xa;
    p->unk8 = a1;
    p->unkC = a3;
    p->unk10 = f0;
    p->unk14 = f1;
    src = (s32 *)(D_00000000 + 0x23c);
    dst = &p->unk18;
    dst[0] = src[0];
    dst[1] = src[1];
    p->unk2C = 0;
    src = (s32 *)(D_00000000 + 0x200 + 0x44);
    p->unk24 = src[0];
    p->unk28 = src[1];
    p->unk30 = 0;
    p->unk34 = 0;
}
