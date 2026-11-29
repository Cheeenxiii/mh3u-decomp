/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isBillboardTypeVisible */
#include "game/uPlayer.h"
#include "types.h"

s32 func_008f3cfc(uPlayer *this, s32 arg1)
{
    u8 *billboard;
    u16 type;

    billboard = (u8 *)this->base.mBillboard;
    if (*(u8 *)(billboard + 0x3E) != 0)
    {
        return 0;
    }

    type = *(u16 *)(billboard + 0x40);

    if (type == 0x4C)
    {
        if (arg1 == 0 || arg1 == 2)
        {
            return 1;
        }
        return 0;
    }

    if (type < 0x4C)
    {
        if (type != 0xD)
        {
            if (type < 0xD)
            {
                if (type != 0xA && type != 0xB && type != 0xC)
                {
                    return 0;
                }
            }
            else if (type != 0xE)
            {
                if (type != 0x4A && type != 0x4B)
                {
                    return 0;
                }
                if (arg1 == 0 || arg1 == 2)
                {
                    return 1;
                }
                return 0;
            }
        }
    }
    else if (type != 0x67)
    {
        if (type < 0x67)
        {
            if (type != 0x4D && type != 0x4E)
            {
                if (type != 0x66)
                {
                    return 0;
                }
            }
        }
        else if (type != 0x68 && type != 0x69)
        {
            return 0;
        }
        if (arg1 == 0 || arg1 == 2)
        {
            return 1;
        }
        return 0;
    }

    if (arg1 < 2)
    {
        return 1;
    }
    return 0;
}
