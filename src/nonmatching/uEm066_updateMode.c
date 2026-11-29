/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMode */
#include "game/uEm066.h"

void uEm066_updateMode(uEm066 *this, s32 mode, s32 param)
{
    u32 *pSub;
    s32 subState;

    if (mode == 5)
    {
        func_0083d18c(this);
        uEm066_resetScale(this);
        func_0083db24(this);
    }

    pSub = (u32 *)this->base.base.base.base.base.base.mUnitParam;
    subState = *(u8 *)(pSub + 1);

    if (subState == 0)
    {
        *(u8 *)(pSub + 1) = 1;
        func_0082fe88(this, 0);
    }

    if (subState == 1)
    {
        if (uEm034_calcHomingPos(this, 0, 0x120) != 0)
        {
            if (param == 0)
            {
                *(u8 *)(pSub + 1) = 2;
                func_0082a878(this, 0xA, 4, 0);
                func_0083cbfc(this);
                return;
            }
            if (param == 1)
            {
                goto L_switchDefault;
            }
        }
    }
    else if (subState == 2)
    {
        if (func_0083cbf4(this) != 0)
        {
L_switchDefault:
            func_0082d1cc(this);
            return;
        }
    }

    switch (mode)
    {
    case 0:
        updateGauge_008437f4(this, 0, 0.0f);
        break;
    case 1:
        updateGauge_008437f4(this, 0, 0.0f);
        break;
    case 2:
        updateGauge_008437f4(this, 0, 0.0f);
        break;
    case 3:
        updateGauge_008437f4(this, 0, 0.0f);
        break;
    case 4:
        updateGauge_008437f4(this, 0, 0.0f);
        break;
    case 6:
        updateGauge_008437f4(this, 0, 0.0f);
        break;
    case 7:
        updateGauge_008437f4(this, 0, 0.0f);
        break;
    default:
        break;
    }
}
