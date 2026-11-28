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
    u32 unk20;
    u32 unk24;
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
    u32 unk58;
    u32 unk5C;
    u32 unk60;
    u32 unk64;
    u32 unk68;
    u32 unk6C;
    u32 unk70;
    u32 unk74;
} UnkStruct;

extern void *func_00A8720(void);

void func_0094560c(UnkStruct *p)
{
    u32 zero = 0;
    u32 *r1;
    void *r0;

    p->unk0 = 0;
    p->unk4 = zero;
    p->unk8 = 0xE92D4000;
    p->unkC = zero;
    p->unk10 = 0xE92D4000;
    p->unk14 = zero;
    p->unk18 = 0xE92D4000;
    p->unk1C = zero;
    p->unk20 = 0xE92D4000;
    p->unk24 = zero;

    r0 = func_00A8720();
    r1 = (u32 *)((u8 *)r0 - 0x18);
    r0 = (u8 *)r0 + 0x40;
    *(u32 *)r0 = 0xE92D4000;
    *(u32 *)((u8 *)r0 + 4) = zero;

    r1 = (u32 *)((u8 *)r1 - 8);
    *(u32 *)((u8 *)r1 + 0x70) = 0;
    *(u32 *)((u8 *)r1 + 0x74) = 0;
}
