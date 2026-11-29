/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateUnitState */
#include "game/uEm074.h"

extern u32 DAT_0080eccc;

void func_0080ebc0(uEm074 *this, u32 param_2, s32 param_3)
{
    s32 *piVar7;
    s32 iVar5;
    s32 iVar8;
    u8 bVar3;
    char cVar1;
    char cVar4;
    char *pcVar6;

    if (param_2 >= 2)
    {
        return;
    }

    piVar7 = &this->base.base.base.base.base.base.mUnitParam + param_2 * 5;
    iVar5 = 2;
    if (param_3 < 0)
    {
        param_3 = *piVar7;
    }
    if (param_2 == 0)
    {
        iVar5 = 3;
    }
    iVar8 = 4;
    bVar3 = FUN_008559a4(this, iVar5);
    if (bVar3 > 1)
    {
        iVar8 = 2;
    }
    if (*piVar7 <= iVar8)
    {
        iVar8 = *piVar7;
    }
    *piVar7 = iVar8;
    if (iVar8 < 1)
    {
        iVar8 = 0;
    }
    pcVar6 = (char *)((u32)this + param_2 * 0x14 + 0x1f0d);
    *piVar7 = iVar8;
    if (iVar8 == param_3)
    {
        return;
    }
    cVar1 = *pcVar6;
    cVar4 = cVar1;
    if (iVar8 - param_3 < 1)
    {
        switch (iVar8)
        {
        case 0:
            cVar4 = 3;
            break;
        case 1:
            cVar4 = 4;
            break;
        case 2:
        case 3:
        case 4:
            goto LABEL_SWITCH_CASE_2;
        }
    }
    else
    {
        if (iVar8 == 1)
        {
            cVar4 = 1;
            goto LABEL_SWITCH_DEFAULT;
        }
        if ((iVar8 != 2 && iVar8 != 3) && iVar8 != 4)
        {
            goto LABEL_SWITCH_DEFAULT;
        }
    LABEL_SWITCH_CASE_2:
        cVar4 = 2;
    }
LABEL_SWITCH_DEFAULT:
    if (cVar4 != cVar1)
    {
        *pcVar6 = cVar4;
        *(u32 *)((u32)this + param_2 * 0x14 + 0x1f14) = DAT_0080eccc;
        *(u32 *)((u32)this + param_2 * 0x14 + 0x1f1c) = *(u32 *)((u32)this + param_2 * 0x14 + 0x1f18);
    }
    return;
}
