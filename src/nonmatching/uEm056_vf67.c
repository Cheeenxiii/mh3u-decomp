/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkBattleModeChange */
#include "game/uEm056.h"

extern u32 FUN_00a347bc(u32, u32);
extern s32 FUN_0084e6dc(uEm056 *);
extern s32 FUN_00852450(uEm056 *, u32);
extern s32 FUN_00854b10(uEm056 *, u32, u32, u8 *, u16 *, u32, u8 *);
extern s32 FUN_0085554c(uEm056 *, u32);
extern s32 FUN_008507e0(uEm056 *);
extern u32 DAT_007f3288;
extern u32 DAT_007f328c;

s32 uEm056_vf67(uEm056 *this, u8 *param_1)
{
    u32 uVar1;
    s32 iVar2;
    u32 uVar3;

    uVar1 = FUN_00a347bc(*(u32 *)&DAT_007f3288, (u32)*(u8 *)(*(u32 *)((u32)this + 0x1a48) + 0xda));
    if ((uVar1 != 1 && uVar1 != 3) && (uVar1 != 0xc)) {
        return 0;
    }
    iVar2 = FUN_0084e6dc(this);
    if (iVar2 != 0) {
        return 1;
    }
    if (uVar1 == 1) {
        uVar3 = 5;
    } else if (uVar1 == 3) {
        uVar3 = 6;
    } else {
        uVar3 = 7;
    }
    iVar2 = FUN_00852450(this, uVar3);
    if (iVar2 == 1) {
        goto LAB_007f3250;
    }
    if (iVar2 == 2) {
        return 1;
    }
    if (uVar1 == 1) {
        uVar1 = 3;
    } else if (uVar1 == 3) {
        uVar1 = 8;
    } else if (uVar1 == 0xc) {
        uVar1 = 6;
    } else {
        uVar1 = 0xff;
    }
    iVar2 = FUN_00854b10(this, 0, uVar1, param_1, (u16 *)0, DAT_007f328c, (u8 *)0);
    if (iVar2 != 0) {
        return 1;
    }
LAB_007f3250:
    iVar2 = FUN_0085554c(this, (u32)param_1);
    if ((iVar2 == 0) && (iVar2 = FUN_008507e0(this), iVar2 == 0)) {
        return 0;
    }
    return 1;
}
