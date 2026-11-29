/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcJointNo */
#include "game/uPlayer.h"

extern u32 DAT_00901558;

s32 uPlayer_calcJointNo(uPlayer *this, u32 param_2)
{
    s32 iVar1;
    s32 iVar3;
    u32 *puVar2;

    iVar3 = 0;
    iVar1 = func_00a39894(this);
    if (iVar1 != 0)
    {
        if (*(u8 *)(this->base.mBillboard + 0x8d5) != 0)
        {
            iVar1 = uPlayer_isValidJointNo(this, 0x27);
            if (iVar1 == 0)
            {
                return 0;
            }
        }
        puVar2 = &DAT_00901558;
        puVar2 = (u32 *)*puVar2;
        puVar2 = (u32 *)((u32)puVar2 + 0x7c00);
        puVar2 = (u32 *)((u32)puVar2 + 0x188);
        if (*(u8 *)((u32)puVar2 + 1) == param_2)
        {
            iVar3 = (s32)*(s16 *)((u32)puVar2 + 4);
        }
        if (*(u8 *)((u32)puVar2 + 2) == param_2)
        {
            iVar3 = (s32)(*(s16 *)((u32)puVar2 + 6) + (s16)iVar3);
        }
        if (*(u8 *)((u32)puVar2 + 3) == param_2)
        {
            iVar3 = (s32)(*(s16 *)((u32)puVar2 + 8) + (s16)iVar3);
        }
    }
    return iVar3;
}
