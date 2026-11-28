/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u8 pad[0x8];
    u32 unkC;
    u32 unk10;
    u8 pad2[0x4];
    u32 unk18;
    u8 pad3[0x8];
    u32 unk24;
    u8 pad4[0x14];
    u32 unk3C;
    u32 unk40;
    u32 unk44;
} UnkStruct;

void func_0022e548(void)
{
    UnkStruct* p = (UnkStruct*)0x0;
    p->unk0 &= ~0x400;
    p->unk10 = p->unk3C;
    p->unkC = p->unk3C;
    p->unk18 = p->unk40;
    p->unk24 = p->unk44;
}
