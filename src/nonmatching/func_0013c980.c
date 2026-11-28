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
    u32 unk1c;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2c;
    u32 unk30;
    u32 unk34;
} UnkStruct;

typedef struct {
    u32 pad[0x10];
    u32 unk40;
    u32 unk44;
    u32 unk48;
} UnkStruct2;

extern UnkStruct2 D_0013c9d0;

void func_0013c980(UnkStruct *p, u32 a1, u32 a2, u32 a3, u16 a4, u32 a5)
{
    u32 v;

    p->unk0 = a2;
    p->unk4 = 0xb;
    p->unk6 = a4;
    p->unk8 = a1;
    p->unkC = a3;
    p->unk14 = a5;
    v = D_0013c9d0.unk40;
    *(u64 *)&p->unk1c = *(u64 *)&D_0013c9d0.unk40;
    p->unk2c = 0;
    p->unk30 = 0;
    p->unk34 = 0;
    p->unk24 = D_0013c9d0.unk48;
}
