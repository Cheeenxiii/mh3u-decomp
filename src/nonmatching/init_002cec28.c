/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u8 unkC;
    u8 padD[3];
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
} T;

extern u32 lbl_002cec28_0;
extern u32 lbl_002cec28_4;

void init_002cec28(T *p)
{
    p->unk4 = lbl_002cec28_0;
    p->unk8 = 0xFFFFFFFF;
    p->unkC = 0;
    p->unk18 = 0;
    p->unk0 = lbl_002cec28_4;
    p->unk1C = 0;
    p->unk20 = 0;
    p->unk24 = 0;
    p->unk28 = 0;
}
