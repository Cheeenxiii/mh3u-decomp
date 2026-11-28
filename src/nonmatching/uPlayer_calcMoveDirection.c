/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcMoveDirection */
#include "types.h"
#include "game/uPlayer.h"

extern u8 *DAT_008eaf08;
extern u32 *DAT_008eaf0c;

extern void *func_00895594(u32 *a, u8 *b);
extern s32 func_008b075c(uPlayer *self, s32 id);

s32 uPlayer_calcMoveDirection(uPlayer *self, s32 param_2, s32 param_3)
{
    u16 uVar4;
    u16 uVar5;
    u8 bVar1;
    void *iVar2;
    s32 uVar3;

    if (param_3 == 1) {
        uVar4 = 10;
    } else {
        uVar4 = (u16)DAT_008eaf08[param_2 * 4 + 1];
    }
    iVar2 = func_00895594(DAT_008eaf0c, (u8 *)(self->base.mBillboard + 0x3b0));
    uVar3 = 0;
    if (iVar2 != 0) {
        bVar1 = *(u8 *)((u8 *)iVar2 + 8);
        uVar5 = (u16)bVar1;
        if (func_008b075c(self, 0x27) != 0) {
            uVar5 = bVar1 + 1;
        }
        if (func_008b075c(self, 0x28) != 0) {
            uVar5 = uVar5 + 2;
        }
        if (func_008b075c(self, 0x29) != 0) {
            uVar5 = uVar5 + 3;
        }
        if (func_008b075c(self, 0x2a) != 0) {
            uVar5 = uVar5 - 1;
        }
        if (func_008b075c(self, 0x2b) != 0) {
            uVar5 = uVar5 - 2;
        }
        if (func_008b075c(self, 0x2c) != 0) {
            uVar5 = uVar5 - 3;
        }
        if ((s16)(uVar4 - uVar5) < 5) {
            uVar3 = 0;
        } else if ((s16)(uVar4 - uVar5) < 8) {
            uVar3 = 1;
        } else {
            uVar3 = 2;
        }
    }
    return uVar3;
}
