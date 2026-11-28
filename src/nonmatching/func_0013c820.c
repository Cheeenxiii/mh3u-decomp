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
} S;

extern u32 D_0013c820[];

void func_0013c820(S *p, u32 a1, u32 a2, u32 a3, u16 a4, u32 a5)
{
    p->unk0 = a2;
    p->unk4 = 0xa;
    p->unk6 = a4;
    p->unk8 = a1;
    p->unkC = a3;
    p->unk14 = a5;
    *(u64 *)&p->unk1C = *(u64 *)&D_0013c820[0x3a];
    *(u64 *)&p->unk24 = *(u64 *)&D_0013c820[0x3c];
    p->unk2C = 0;
    p->unk30 = 0;
    p->unk34 = 0;
}
