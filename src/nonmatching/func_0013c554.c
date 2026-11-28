/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2C;
    u32 unk30;
    u32 unk34;
} UnkStruct;

extern u32 D_0013c58c[];

void func_0013c554(UnkStruct *r0, u32 r1, u32 r2, u32 r3, u16 sp8, u32 spC)
{
    u32 *ip;
    u32 v2;
    u32 v3;

    r0->unk0 = r2;
    r0->unk4 = 0xf;
    r0->unk6 = sp8;
    r0->unk8 = r1;
    r0->unkC = r3;
    r0->unk14 = spC;
    ip = D_0013c58c;
    v2 = ip[0x10];
    v3 = ip[0x11];
    r0->unk1C = v2;
    r0->unk20 = v3;
    v2 = ip[0x12];
    v3 = ip[0x13];
    r0->unk2C = 0;
    r0->unk30 = 0;
    r0->unk34 = 0;
    r0->unk24 = v2;
    r0->unk28 = v3;
}
