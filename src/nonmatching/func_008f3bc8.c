/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBillboardState */
#include "game/uCharacter.h"
#include "types.h"

extern u32 DAT_008f3cdc;
extern u32 DAT_008f3ce0;
extern u32 DAT_008f3ce4;

extern s32 FUN_008f2bf0(uCharacter *this, s32 arg1, s32 arg2);
extern s32 FUN_008ac978(uCharacter *this);
extern s32 FUN_008d20ac(uCharacter *this);
extern s32 FUN_008aaa2c(uCharacter *this);
extern s32 FUN_00908178(uCharacter *this, s32 arg1, s32 arg2);
extern void FUN_009184ac(uCharacter *this);
extern void FUN_008b0c40(uCharacter *this, char arg1, s16 arg2, u32 arg3);
extern void FUN_008fd868(uCharacter *this, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void func_008f3bc8(uCharacter *this, s32 param_2, s32 param_3, s32 param_4)
{
    s32 iVar3;
    s16 *psVar4;
    u32 uVar1;

    uVar1 = DAT_008f3cdc;
    iVar3 = this->mBillboard;
    *(u32 *)(iVar3 + 0x8c0) = DAT_008f3cdc;
    *(u32 *)(iVar3 + 0x8bc) = uVar1;
    *(u8 *)(iVar3 + 0x568) = 0xff;

    iVar3 = FUN_008f2bf0(this, 0x51, -1);
    if (iVar3 != 0)
    {
        if (FUN_008ac978(this) == 0)
        {
            if (FUN_008d20ac(this) == 0)
            {
                if (FUN_008aaa2c(this) == 0)
                {
                    if (param_2 == 3)
                    {
                        iVar3 = DAT_008f3ce4;
                    }
                    else
                    {
                        iVar3 = DAT_008f3ce0;
                    }
                    psVar4 = (s16 *)(iVar3 + (u32)*(u8 *)(this->mBillboard + 2) * 2);
                    if (*psVar4 == 5)
                    {
                        iVar3 = FUN_00908178(this, 0, 0);
                        if (iVar3 != 0)
                        {
                            FUN_009184ac(this);
                        }
                        FUN_008b0c40(this, (char)*psVar4, psVar4[1], (u32)(u16)psVar4[3]);
                        return;
                    }
                }
            }
        }
    }
    FUN_008fd868(this, param_2, param_3, param_4, 0, 0);
    return;
}
