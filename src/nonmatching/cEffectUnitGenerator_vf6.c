/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEffectUnitGenerator */
#include "types.h"

extern s32 FUN_00254eb0(u32 *);
extern s32 FUN_00403aac(u32);

typedef struct {
    u8 pad0[4];
    s32 field_0x4;
    u8 pad8[8];
    u16 field_0x10;
    u16 field_0x12;
    u8 pad14[6];
    u16 field_0x1a;
    u8 pad1c[8];
    u32 *field_0x24;
    u8 pad28[4];
    s32 field_0x2c;
    u8 pad30[8];
    s32 field_0x38;
    u32 field_0x3c;
    u8 pad40[0x8c];
    u16 field_0xcc;
    u8 padce[4];
    s16 field_0xd2;
} cEffectUnitGenerator;

s32 cEffectUnitGenerator_vf6(cEffectUnitGenerator *self, s32 param_1, u16 param_2, u16 param_3)
{
    s32 iVar7;
    u32 *puVar3;
    u32 uVar2;
    s32 iVar4;
    u32 uVar5;
    s32 uVar6;

    self->field_0x4 = param_1;
    iVar7 = *(s32 *)(param_1 + 0xf4);
    self->field_0x10 = param_3;
    self->field_0x12 = param_2;
    self->field_0x1a = 0;
    uVar2 = *(u32 *)(iVar7 + 0x70) & 0xffff;
    if (uVar2 == (*(u32 *)(iVar7 + 0x74) & 0xffff)) {
        puVar3 = (u32 *)0x0;
    } else {
        puVar3 = (u32 *)(*(s32 *)(iVar7 + 0x6c) + uVar2 * 0x38);
    }
    self->field_0x24 = puVar3;
    uVar6 = 0;
    if (puVar3 != (u32 *)0x0) {
        if (FUN_00254eb0(puVar3)) {
            iVar4 = *(s32 *)(iVar7 + 0x80);
            if (iVar4 != 0) {
                iVar4 = iVar4 + *(s32 *)(iVar7 + 0x64);
            }
            self->field_0x2c = iVar4;
            iVar4 = *(s32 *)(iVar7 + 0x84);
            if (iVar4 != 0) {
                iVar4 = iVar4 + *(s32 *)(iVar7 + 0x64);
            }
            self->field_0x38 = iVar4;
            self->field_0x3c = (*(u32 *)(iVar7 + 0x78) & 0xf) << 8 | self->field_0x3c & 0xfffff0ff;
            self->field_0x3c = 0x1a;
            uVar5 = self->field_0x3c;
            self->field_0x3c = uVar5 & 0xffff0fff | 0x7000;
            uVar2 = (*(u32 *)(iVar7 + 0x78) & 0xff) >> 4;
            self->field_0x3c = uVar2 << 0x10 | uVar2 << 0x14 | uVar5 & 0xff000fff | 0x7000;
            self->field_0xcc = 0x60;
            uVar6 = FUN_00403aac(uVar2);
            self->field_0xd2 = (s16)uVar6;
            uVar6 = 1;
        }
    }
    return uVar6;
}
