/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 padA[0x12];
    f32 unk1C;
    u8 pad20[0x14];
    u16 unk34;
    u16 unk36;
    f32 unk38;
    f32 unk3C;
    u8 unk40;
    u8 unk41;
    u8 pad42[2];
    u16 unk44;
    u16 unk46;
} UnkStruct;

extern void func_010560C(void *, s32);

void func_00952950(UnkStruct *p)
{
    p->unk0 = 0xE92D40F0;
    p->unk1C = 0.0f;
    func_010560C(&p->unk8, 0x40);
    p->unk8 = 1;
    p->unk38 = 0.0f;
    p->unk3C = 0.0f;
    p->unk41 = 0;
    p->unk40 = 0xFF;
    p->unk34 = 5;
    p->unk36 = 3;
    p->unk44 = 4;
    p->unk46 = 2;
}
