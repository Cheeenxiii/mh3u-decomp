/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayer.h"
#include "types.h"

/* updatePlayer */
s32 func_008e0a30(uPlayer *this, s32 param_2, s32 param_3, void *param_4, u32 param_5, s32 param_6)
{
    extern void *DAT_008e0b5c;
    extern void *DAT_008e0b60;
    extern void *DAT_008e0b64;
    extern void **DAT_008e0b68;
    extern s32 FUN_00a39894(uPlayer *);
    extern void FUN_00102d1c(void *, void *, void *, void *);

    s32 iVar2;
    u32 uVar3;
    s32 *piVar4;
    void *puVar1;
    s32 iVar7;
    s32 iVar8;
    void *uVar5;
    void *uVar6;

    iVar2 = FUN_00a39894(this);
    puVar1 = *DAT_008e0b68;
    if (iVar2 != 0) {
        if (param_5 == 0xffff) {
            uVar3 = (u32)*(u8 *)((u8 *)DAT_008e0b5c + param_2);
        } else {
            uVar3 = param_5 & 0xff;
        }
        if (uVar3 > 0x33) {
            uVar3 = 0;
        }
        piVar4 = (s32 *)((u8 *)DAT_008e0b60 + uVar3 * 8);
        if (param_3 == 0) {
            iVar2 = *piVar4;
        } else {
            iVar2 = piVar4[1];
        }
        if (param_6 == 1) {
            iVar2 = iVar2 + 1;
        }
        if (iVar2 >= 0) {
            iVar7 = 3;
            iVar8 = (s32)DAT_008e0b64 + param_2 * 4;
            do {
                uVar3 = (u32)*(u8 *)(iVar8 + iVar7);
                if (uVar3 != 0) {
                    uVar5 = ((void *(*)(void *, s32, u32))(*(void ***)puVar1)[0x8c / 4])(puVar1, 0x2d, uVar3 + 0x8d);
                    uVar6 = ((void *(*)(void *, s32, s32))(*(void ***)puVar1)[0x8c / 4])(puVar1, 0x9b, 0x2c);
                    FUN_00102d1c(param_4, uVar6, param_4, uVar5);
                }
                iVar7 = iVar7 - 1;
            } while (iVar7 >= 0);
            uVar5 = ((void *(*)(void *, s32, s32))(*(void ***)puVar1)[0x8c / 4])(puVar1, 0x2d, iVar2);
            uVar6 = ((void *(*)(void *, s32, s32))(*(void ***)puVar1)[0x8c / 4])(puVar1, 0x9b, 0x2d);
            FUN_00102d1c(param_4, uVar6, param_4, uVar5);
            return 0;
        }
    }
    return 1;
}
