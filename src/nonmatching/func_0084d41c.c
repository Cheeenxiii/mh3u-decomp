/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkUnitGroupCondition */
#include "game/uEm046.h"
#include "types.h"

s32 func_0084d41c(uEm046 *this, u32 param_2)
{
    u8 *pbVar1;
    u32 uVar2;
    u64 uVar3;
    u32 *puVar4;
    u8 bVar5;
    u8 bVar6;

    uVar3 = uEm046_getEmType(this);
    uVar2 = (u32)(uVar3 >> 32);
    pbVar1 = *(u8 **)((u32)uVar3 + 0x88);
    if (pbVar1 != 0)
    {
        uVar2 = (u32)*pbVar1;
    }
    if (pbVar1 != 0 && uVar2 != 0xff)
    {
        puVar4 = (u32 *)((u32)this + 0x1a48);
        do
        {
            bVar5 = *pbVar1;
            if (bVar5 == param_2)
            {
                bVar6 = pbVar1[1];
                uVar2 = *(u32 *)((u32)puVar4 + (u32)bVar5 * 8);
                if ((u8)uVar2 < bVar6)
                {
                    return 1;
                }
            }
            pbVar1 += 0x30;
        } while (*pbVar1 != 0xff);
    }
    return 0;
}
