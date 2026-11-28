/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    f32 unk20;
    f32 unk24;
    u32 unk28;
    u32 unk2C;
    u32 unk30;
    u32 unk34;
    u32 unk38;
    u32 unk3C;
    u32 unk40;
    u32 unk44;
    u32 unk48;
    u32 unk4C;
    u32 unk50;
    u32 unk54;
    f32 unk58;
} UnkStruct;

void init_003c71fc(UnkStruct *p)
{
    p->unk40 = 0;
    p->unk0 = 0;
    p->unk4 = 0;
    p->unk8 = 0xFFFFFFFF;
    p->unkC = 0xFFFFFFFF;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0xFFFFFFFF;
    p->unk1C = 0xFFFFFFFF;
    p->unk20 = 0.0f;
    p->unk24 = 0.0f;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk4C = 0;
    p->unk50 = 0;
    p->unk54 = 0;
    p->unk58 = 0.0f;
    p->unk2C = 0;
    p->unk30 = 0;
    p->unk34 = 0;
    p->unk38 = 0;
    p->unk3C = 0;
}
