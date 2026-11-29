/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcMoveModeByDistance */
#include "game/uEm066.h"

u32 uEm066_calcMoveModeByDistance(uEm066 *this, u32 param_2)
{
    u32 uVar2;
    u32 uVar3;
    u32 *pBase;
    u32 base;

    uVar3 = 3;
    uEm066_calcHomingPos(this, 0);
    pBase = (u32 *)((u32)this + 0x1800);
    pBase = (u32 *)((u32)pBase + 0x248);
    base = *pBase;
    uVar2 = calcAngle_00584cd8((f32 *)(base + 0x38), (f32 *)(base + 0x288));
    uVar2 = (uVar2 - *(u32 *)(base + 0x84)) & 0xFFFF;

    if (param_2 < 2)
    {
        if (uVar2 < 0x3000)
        {
            if (param_2 != 0)
            {
                uVar3 = 6;
            }
        }
        if ((uVar2 - 0x3000) < 0x5000)
        {
            if (param_2 == 0)
            {
                uVar3 = 4;
            }
            else
            {
                uVar3 = 7;
            }
        }
        if ((uVar2 - 0x8000) < 0x5000)
        {
            if (param_2 == 0)
            {
                uVar3 = 5;
            }
            else
            {
                uVar3 = 7;
            }
        }
        if ((uVar2 - 0xD000) < 0x3000)
        {
            if (param_2 == 0)
            {
                uVar3 = 3;
            }
            else
            {
                uVar3 = 6;
            }
        }
    }
    else if (param_2 == 2)
    {
        if (uVar2 < 0x8000)
        {
            uVar3 = 4;
        }
        if ((uVar2 - 0x8000) < 0x8000)
        {
            uVar3 = 5;
        }
    }
    return uVar3;
}
