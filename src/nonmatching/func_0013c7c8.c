/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    f32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2C;
    u32 unk30;
    u32 unk34;
} UnkStruct;

extern u8 D_00000000[];

void func_0013c7c8(UnkStruct *p, u32 a1, u32 a2, u32 a3, u16 a4, f32 a5)
{
    u32 *src;

    p->unk0 = a2;
    p->unk4 = 4;
    p->unk6 = a4;
    p->unk8 = a1;
    p->unkC = a3;
    p->unk14 = a5;
    src = (u32 *)(D_00000000 + 0x40);
    p->unk1C = src[0];
    p->unk20 = src[1];
    src = (u32 *)(D_00000000 + 0x48);
    p->unk2C = 0;
    p->unk30 = 0;
    p->unk34 = 0;
    p->unk24 = src[0];
    p->unk28 = src[1];
}
