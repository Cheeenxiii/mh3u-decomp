/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getBattleActionResult */
#include "types.h"
#include "game/uEm018.h"

u8 func_00835e14(uEm018 *this)
{
    u8 *pData;
    u8 type;
    u8 subType;

    pData = *(u8 **)((u8 *)this + 0x1A48);
    type = pData[3];

    if (type == 0x1B)
    {
        if (pData[10] == 3)
        {
            return 1;
        }
    }
    else if (type == 0x20)
    {
        subType = pData[10];
        if (subType <= 6)
        {
            if (subType == 1)
            {
                return 1;
            }
            if (subType == 2)
            {
                return 2;
            }
            if (subType == 3)
            {
                return 3;
            }
            if (subType == 4)
            {
                return 6;
            }
            if (subType == 5)
            {
                return 4;
            }
            if (subType == 6)
            {
                return 5;
            }
        }
    }
    else if (type == 0x22)
    {
        if ((pData[10] & 2) == 0)
        {
            return pData[10] & 2;
        }
        return 2;
    }

    return 0;
}
