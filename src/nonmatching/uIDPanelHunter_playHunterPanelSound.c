/* Not matching yet: equivalent code, a few instructions differ. */
/* name: playHunterPanelSound */
#include "game/uIDPanelHunter.h"
#include "types.h"

extern u32 DAT_00393024;
extern u32 DAT_00393028;
extern u32 DAT_0039302c;

extern void FUN_0051c5bc(u32, u32);
extern void FUN_002d44c8(void *, u32);
extern s32 FUN_005267dc(void);
extern s32 FUN_008959c0(u32, s32);
extern void FUN_008fb574(s32, u32);

void uIDPanelHunter_playHunterPanelSound(uIDPanelHunter *this, u32 param_2)
{
    u32 *piVar2;
    s32 iVar3;
    u32 auStack_10[2];
    u8 cVar1;

    piVar2 = (u32 *)DAT_00393024;
    if (param_2 >= 2)
    {
        return;
    }
    iVar3 = *piVar2;
    switch (*(u8 *)((u32)this + param_2 + 0x578))
    {
    case 0:
        FUN_0051c5bc(iVar3, 0x52);
        return;
    case 1:
        FUN_0051c5bc(iVar3, 6);
        FUN_002d44c8(auStack_10, 1);
        break;
    case 2:
        iVar3 = FUN_005267dc();
        if (iVar3 == 0)
        {
            FUN_0051c5bc(*piVar2, 7);
            FUN_002d44c8(auStack_10, 0xc);
            return;
        }
        break;
    case 3:
        iVar3 = *(s32 *)((u32)this + 0x6c4);
        cVar1 = 0;
        if (iVar3 != 0)
        {
            cVar1 = *(u8 *)(iVar3 + 0x1f);
        }
        if (iVar3 == 0 || cVar1 == 0)
        {
            iVar3 = FUN_008959c0(*(u32 *)DAT_0039302c, (s32)*(s8 *)(*(u32 *)DAT_00393028 + 0x2b));
            if (iVar3 != 0)
            {
                FUN_008fb574(iVar3, 8);
            }
            FUN_0051c5bc(*piVar2, 0x5f);
            return;
        }
        break;
    case 4:
        FUN_0051c5bc(iVar3, 0x61);
        return;
    }
    return;
}
