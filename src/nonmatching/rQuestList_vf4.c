/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x60];
    u32 field60;
} UnkStruct;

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
} SpStruct;

extern void cResource_vf4(void);
extern void func_319e20(void *a0, void *a1);

void rQuestList_vf4(void *a0, void *a1)
{
    SpStruct sp;
    u32 *p;

    cResource_vf4();
    sp.unk0 = (u32)&sp.unk0;
    sp.unk4 = 1;
    sp.unk6 = 0;
    sp.unk8 = (u32)a0;
    sp.unkC = (u32)a0 + 0x60;
    sp.unk14 = 0;
    p = (u32 *)0;
    sp.unk1C = p[0];
    sp.unk20 = p[1];
    sp.unk24 = p[2];
    sp.unk28 = p[3];
    sp.unk2C = 0;
    sp.unk30 = 0;
    sp.unk34 = 0;
    func_319e20(a1, &sp);
}
