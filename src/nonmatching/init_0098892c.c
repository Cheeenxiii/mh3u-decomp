/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u8 pad4[0xC];
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 pad13[0x1];
    u32 unk14;
    u32 unk18;
    u32 unk1c;
    u32 unk20;
    u32 unk24;
    f32 unk28;
    f32 unk2c;
} UnkStruct;

extern UnkStruct *func_0032e374(void *param_1);
extern UnkStruct *D_00000000;

void init_0098892c(void)
{
    UnkStruct *p;
    p = func_0032e374(0);
    p->unk0 = 0;
    p->unk10 = 1;
    D_00000000 = p;
    p->unk11 = 0;
    p->unk12 = 0;
    p->unk28 = 0.0f;
    p->unk2c = 0.0f;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1c = 0;
    p->unk20 = 0;
    p->unk24 = 0;
}
