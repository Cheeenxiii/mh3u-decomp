/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/cEffectUnitGenerator.h"

extern s32 FUN_00254eb0(u32 *p);
extern u16 FUN_00403aac(u32 x);

s32 cEffectUnitGenerator_vf6(cEffectUnitGenerator *this, s32 param_1, u16 param_2, u16 param_3)
{
    s32 iVar7;
    u32 uVar2;
    u32 *puVar3;
    s32 iVar4;
    u32 uVar5;
    u32 uVar6;
    u32 tmp;

    *(s32 *)((u8 *)this + 0x04) = param_1;
    iVar7 = *(s32 *)(param_1 + 0xf4);
    *(u16 *)((u8 *)this + 0x10) = param_3;
    *(u16 *)((u8 *)this + 0x12) = param_2;
    *(u16 *)((u8 *)this + 0x1a) = 0;

    uVar2 = *(u32 *)(iVar7 + 0x70) & 0xffffu;
    if (uVar2 == (*(u32 *)(iVar7 + 0x74) & 0xffffu)) {
        puVar3 = (u32 *)0;
    } else {
        puVar3 = (u32 *)(*(s32 *)(iVar7 + 0x6c) + (s32)(uVar2 * 0x38u));
    }
    *(u32 **)((u8 *)this + 0x24) = puVar3;

    uVar6 = 0;
    if (puVar3 != (u32 *)0) {
        if (FUN_00254eb0(puVar3)) {
            iVar4 = *(s32 *)(iVar7 + 0x80);
            if (iVar4 != 0) {
                iVar4 = iVar4 + *(s32 *)(iVar7 + 0x64);
            }
            *(s32 *)((u8 *)this + 0x2c) = iVar4;

            iVar4 = *(s32 *)(iVar7 + 0x84);
            if (iVar4 != 0) {
                iVar4 = iVar4 + *(s32 *)(iVar7 + 0x64);
            }
            *(s32 *)((u8 *)this + 0x38) = iVar4;

            tmp = *(u32 *)((u8 *)this + 0x3c);
            tmp = (tmp & 0xfffff0ffu) | (((*(u32 *)(iVar7 + 0x78) & 0x0fu) << 8));
            *(u32 *)((u8 *)this + 0x3c) = tmp;
            *(u8 *)((u8 *)this + 0x3c) = 0x1a;

            uVar5 = *(u32 *)((u8 *)this + 0x3c);
            uVar5 = (uVar5 & 0xffff0fffu) | 0x7000u;
            *(u32 *)((u8 *)this + 0x3c) = uVar5;

            uVar2 = (*(u32 *)(iVar7 + 0x78) & 0xffu) >> 4;
            *(u32 *)((u8 *)this + 0x3c) =
                (uVar2 << 16) | (uVar2 << 20) | (uVar5 & 0xff000fffu) | 0x7000u;

            *(u16 *)((u8 *)this + 0xcc) = 0x60;
            uVar6 = FUN_00403aac(uVar2);
            *(s16 *)((u8 *)this + 0xd2) = (s16)uVar6;
            uVar6 = 1;
        }
    }

    return (s32)uVar6;
}
