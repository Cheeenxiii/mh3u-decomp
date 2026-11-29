/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkBattleModeChange */
#include "game/uEm017.h"
#include "types.h"

extern u32 DAT_00727530;
extern u32 DAT_00727534;

extern s32 FUN_00a347bc(u32, u32);
extern s32 FUN_0084e6dc(uEm017 *);
extern s32 FUN_00852450(uEm017 *, u32);
extern s32 FUN_00854b10(uEm017 *, s32, u32, u8 *, u16 *, u32, u8 *);
extern s32 FUN_0085554c(uEm017 *, u32);
extern s32 FUN_008507e0(uEm017 *);

s32 uEm017_vf67(uEm017 *this, u8 *param_1)
{
    u32 uVar1;
    s32 iVar2;
    u32 uVar3;
    u32 *pField;

    pField = (u32 *)((u8 *)this + 0x1A48);
    uVar1 = FUN_00a347bc(DAT_00727530, (u32)*(u8 *)(*pField + 0xDA));
    if (*(u8 *)(*pField + 3) != 0x10)
    {
        return 0;
    }
    if ((uVar1 != 1) && (uVar1 != 3))
    {
        return 0;
    }
    iVar2 = FUN_0084e6dc(this);
    if (iVar2 != 0)
    {
        return 1;
    }
    if (uVar1 == 1)
    {
        uVar3 = 8;
    }
    else
    {
        uVar3 = 6;
    }
    iVar2 = FUN_00852450(this, uVar3);
    if (iVar2 == 1)
    {
        goto LABEL_007274F8;
    }
    if (iVar2 == 2)
    {
        return 1;
    }
    if (uVar1 == 1)
    {
        uVar1 = 0xC;
    }
    else
    {
        uVar1 = 4;
    }
    iVar2 = FUN_00854b10(this, 0, uVar1, param_1, (u16 *)0, DAT_00727534, (u8 *)0);
    if (iVar2 != 0)
    {
        return 1;
    }
LABEL_007274F8:
    iVar2 = FUN_0085554c(this, (u32)param_1);
    if ((iVar2 == 0) && (iVar2 = FUN_008507e0(this), iVar2 == 0))
    {
        return 0;
    }
    return 1;
}
