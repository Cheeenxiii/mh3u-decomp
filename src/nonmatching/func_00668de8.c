/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkBillboardCondition */
#include "game/uAinpc.h"
#include "types.h"

s32 func_00668de8(uAinpc *this, s32 arg1)
{
    s32 mBillboard;
    u8 type;
    u16 id;

    mBillboard = this->base.mBillboard;
    type = *(u8 *)(mBillboard + 0x15);

    if (type == 1)
    {
        id = *(u16 *)(mBillboard + 0x16);
        if (id != 0x80)
        {
            if (id < 0x80)
            {
                if (id != 0x7D && id != 0x7E)
                {
                    if (id != 0x7F)
                    {
                        return 0;
                    }
                    if (arg1 == 2 || arg1 == 3)
                    {
                        return 0;
                    }
                    return 1;
                }
            }
            else
            {
                if (id == 0x81)
                {
                    if (arg1 == 1)
                    {
                        return 0;
                    }
                    if (arg1 == 2 || arg1 == 3)
                    {
                        return 0;
                    }
                    return 1;
                }
                if (id != 0x89)
                {
                    return 0;
                }
            }
        }
    }
    else if (type == 6)
    {
        id = *(u16 *)(mBillboard + 0x16);
        if (id != 2)
        {
            if (id != 3)
            {
                return 0;
            }
            if (arg1 == 2)
            {
                return 0;
            }
            if (arg1 == 3)
            {
                return 0;
            }
            return 1;
        }
    }
    else
    {
        if (type != 2)
        {
            return 0;
        }
        if (*(u16 *)(mBillboard + 0x16) != 0x1B)
        {
            return 0;
        }
    }
    if (arg1 == 2)
    {
        return 0;
    }
    return 1;
}
