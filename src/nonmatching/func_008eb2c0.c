/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isBillboardTypeValid */
#include "game/uPlayer.h"
#include "types.h"

s32 func_008eb2c0(uPlayer *this)
{
    s32 i;
    u32 type;
    u32 lastType;

    if (func_008b075c(this, 0x5E) != 0)
    {
        return 1;
    }

    i = 0;
    lastType = 0xFFFF;

    do
    {
        if (*(s16 *)((s32)this->base.mBillboard + 0x4D4 + i * 4) < 1)
        {
            goto next_iteration;
        }

        type = *(u16 *)((s32)this->base.mBillboard + i * 4 + 0x4D0);

        if (type == 0x423)
        {
            lastType = type;
        }
        else if (type < 0x423)
        {
            if ((type == 0x401) || (type == 0x41F) || (type == 0x420))
            {
                lastType = type;
            }
        }
        else
        {
            if ((type == 0x422) || (type == 0x424))
            {
                lastType = type;
            }
        }

    next_iteration:
        i = (s16)(i + 1);
    } while (i < 0x18);

    if ((lastType != 0x420) && (lastType != 0x421))
    {
        return 0;
    }

    return 1;
}
