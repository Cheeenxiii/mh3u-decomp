/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearFlags */
#include "types.h"

void func_009990a4(s32 mode, u8 *base)
{
    s32 i;

    if (mode == 1)
    {
        return;
    }
    if (mode == 2)
    {
        for (i = 0; i < 0xC8; i++)
        {
            base[i + 0x7299] &= ~2;
        }
    }
    else
    {
        for (i = 0; i < 0xC8; i++)
        {
            base[i + 0x71D1] = (u8)i;
        }
        base[0x71D0] &= ~2;
    }
}
