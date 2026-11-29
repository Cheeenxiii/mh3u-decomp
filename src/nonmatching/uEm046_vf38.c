/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleEvent */
#include "game/uEm046.h"

void uEm046_vf38(uEm046 *this, int param_1)
{
    u16 uVar1;
    u32 uVar2;

    uEnemy_vf38((uEnemy *)this, param_1);
    if (*(u16 *)(param_1 + 8) != 3)
    {
        return;
    }
    uVar1 = *(u16 *)(param_1 + 10);
    if (uVar1 == 0x28)
    {
        uVar2 = 0x18;
    }
    else if (uVar1 > 0x28)
    {
        uVar1 -= 0x31;
        if (uVar1 <= 6)
        {
            switch (uVar1)
            {
            case 0:
                uVar2 = 0x18;
                break;
            case 1:
            case 2:
            case 3:
            case 4:
                uVar2 = 0x17;
                break;
            case 5:
                uVar2 = 0x18;
                break;
            default:
                return;
            }
        }
        else
        {
            return;
        }
    }
    else
    {
        if (uVar1 == 0x22)
        {
            uVar2 = 0x18;
        }
        else if (uVar1 < 0x23)
        {
            if (uVar1 == 0x19)
            {
                uVar2 = 0x18;
            }
            else if (uVar1 == 0x20)
            {
                uVar2 = 0x18;
            }
            else if (uVar1 == 0x21)
            {
                uVar2 = 0x17;
            }
            else
            {
                return;
            }
        }
        else if (uVar1 == 0x23)
        {
            uVar2 = 0x17;
        }
        else if (uVar1 == 0x26 || uVar1 == 0x27)
        {
            uVar2 = 0x18;
        }
        else
        {
            return;
        }
    }
    *(u16 *)(param_1 + 0x38) = 7;
    *(u16 *)(param_1 + 0x3A) = (u16)uVar2;
}
