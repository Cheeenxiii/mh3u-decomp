/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkBattleModeChange */
#include "game/uEm033.h"
#include "types.h"

extern u32 DAT_00797204;
extern u32 DAT_00797208;
extern s32 FUN_00a347bc(u32, u32);
extern s32 FUN_00546e04(u32, s32, u32);

s32 func_007970d8(uEm033 *this, s32 param_2, u32 param_3)
{
    u32 *piVar2;
    u32 uVar3;
    s32 iVar5;
    u8 cVar1;

    piVar2 = (u32 *)DAT_00797204;
    uVar3 = FUN_00a347bc(*piVar2, (u32)*(u8 *)(*piVar2 + 0xed));
    if (uVar3 == 3)
    {
        cVar1 = *(u8 *)(*piVar2 + 0xee);
        if ((cVar1 != 5) && (cVar1 != 6 && cVar1 != 9))
        {
            return 0;
        }
    }
    else if (uVar3 < 3)
    {
        if (uVar3 == 1)
        {
            cVar1 = *(u8 *)(*piVar2 + 0xee);
            if ((cVar1 != 1) && ((cVar1 != 2 && cVar1 != 3) && cVar1 != 4))
            {
                return 0;
            }
        }
        else
        {
            if (uVar3 != 2)
            {
                return 0;
            }
            if ((*(u8 *)(*piVar2 + 0xee) != 6) && (*(u8 *)(*piVar2 + 0xee) != 9))
            {
                return 0;
            }
        }
    }
    else
    {
        if (uVar3 != 5)
        {
            if (uVar3 != 12)
            {
                return 0;
            }
            uVar3 = *(u8 *)(*piVar2 + 0xee) - 2;
            if (uVar3 < 8)
            {
                return 0;
            }
            return 0;
        }
        if (*(u8 *)(*piVar2 + 0xee) != 2)
        {
            return 0;
        }
    }
    iVar5 = FUN_00546e04(*(u32 *)DAT_00797208, param_2, param_3);
    if ((iVar5 == 0 || iVar5 == 4) || iVar5 == 14)
    {
        return 1;
    }
    return 0;
}
