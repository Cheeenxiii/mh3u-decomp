/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleModeChange */
#include "game/uEm066.h"

void func_006f1ff4(uEm066 *this, s32 param_2, s32 param_3)
{
    u32 *ptr;
    s32 state;

    if (param_2 == 7)
    {
        FUN_0083d18c(this);
        FUN_00843c20(this);
        FUN_0083db24(this);
    }

    ptr = (u32 *)this->base.base.base.base.base.base.mUnitParam;
    state = *(u8 *)(ptr + 1);

    if (state == 0)
    {
        *(u8 *)(ptr + 1) = 1;
        FUN_0082fe88(this, 0);
    }

    if (state == 1)
    {
        if (FUN_008438e8(this, 0, 0x200) != 0)
        {
            if (param_3 == 0)
            {
                *(u8 *)(ptr + 1) = 2;
                FUN_00828828(this, 0xf, 2, 0);
                return;
            }
            if (param_3 == 1)
            {
                goto LABEL_SWITCH;
            }
        }
    }
    else if (state == 2)
    {
        if (FUN_0083cbf4(this) != 0)
        {
LABEL_SWITCH:
            FUN_0082d1cc(this);
            return;
        }
    }
}
