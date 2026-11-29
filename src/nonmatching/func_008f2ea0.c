/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePlayerState */
#include "game/uPlayer.h"
#include "types.h"

extern int FUN_00a39894(uPlayer *);
extern int FUN_008d82cc(uPlayer *, int);
extern void FUN_008a6348(uPlayer *);
extern void FUN_00165068(void *, uPlayer *, u32, int);
extern void FUN_008a5a90(uPlayer *, int, int, int);

int func_008f2ea0(uPlayer *this, int param_2, u8 *param_3)
{
    int iVar1;
    u32 uVar3;
    u16 uVar2;
    u8 *p_mBillboard;
    u8 *p_mUnitParam;
    u8 *p_mShowJointNo;

    if (param_3 != 0)
    {
        *param_3 = 0;
    }

    iVar1 = FUN_00a39894(this);
    if (iVar1 == 0)
    {
        return 0;
    }

    iVar1 = FUN_008d82cc(this, param_2);
    if (iVar1 != 0 && param_3 != 0)
    {
        *param_3 = 1;
    }

    p_mBillboard = (u8 *)&this->base.mBillboard;
    uVar3 = (u32)*(u16 *)(p_mBillboard + 0x638);

    if ((int)uVar3 < 1)
    {
        *(u16 *)(p_mBillboard + 0x63e) = 0;

        p_mUnitParam = (u8 *)&this->base.base.base.base.base.mUnitParam;
        if (*(p_mUnitParam + 0x3d) != 2)
        {
            FUN_008a6348(this);
            return 1;
        }

        uVar2 = (u16)*(p_mUnitParam + 0x3e);
        if (uVar2 != 6)
        {
            if (uVar2 == 2)
            {
                uVar3 = (u32)*(u16 *)(p_mUnitParam + 0x40);
            }

            if (uVar2 != 2 || uVar3 != 1)
            {
                if (uVar2 == 2)
                {
                    uVar2 = *(u16 *)(p_mUnitParam + 0x40);
                    if (uVar2 != 0)
                    {
                        goto LABEL_CHECK_BB0;
                    }
                }
                else
                {
LABEL_CHECK_BB0:
                    p_mShowJointNo = (u8 *)&this->base.base.mShowJointNo;
                    if ((*p_mShowJointNo & 0xf) != 0)
                    {
                        uVar3 = *p_mShowJointNo & 0xf0;
                        *p_mShowJointNo = (u8)uVar3;
                        FUN_00165068(*(void **)0x8f2f8c, this, uVar3, param_2);
                    }
                    FUN_008a5a90(this, 2, 1, 0);
                }
            }
        }
    }
    return 0;
}
