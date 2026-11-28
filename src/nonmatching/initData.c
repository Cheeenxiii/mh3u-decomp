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

void initData(UnkStruct *r0, u32 r1, u32 r2, u32 r3, u16 sp0, f32 sp4)
{
    u32 *ip;
    u32 v2;
    u32 v3;

    r0->unk0 = r2;
    r0->unk4 = 6;
    r0->unk6 = sp0;
    r0->unk8 = r1;
    r0->unkC = r3;
    r0->unk14 = sp4;
    ip = (u32 *)D_00000000;
    v2 = ip[0xc];
    v3 = ip[0xd];
    r0->unk1C = v2;
    r0->unk20 = v3;
    v2 = ip[0xe];
    v3 = ip[0xf];
    r0->unk2C = 0;
    r0->unk30 = 0;
    r0->unk34 = 0;
    r0->unk24 = v2;
    r0->unk28 = v3;
}
