/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 D_00af1de0;

int func_00af1da4(u32 arg0)
{
    u32 tmp;

    tmp = (arg0 & 0x3fc00) >> 10;
    if (tmp == 0x11)
    {
        arg0 = (arg0 << 0x16) >> 0x16;
        if (arg0 >= 0x168 && D_00af1de0 >= arg0)
        {
            return 1;
        }
    }
    return 0;
}
