/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 convertS64ToF32(u32 x, u32 y)
{
    u32 sign;
    u32 exp;
    u32 mant;
    u32 tmp;

    sign = y & 0x80000000;
    if (sign == 0)
        return 0;
    y = -y;
    sign = sign | 0x3f800000;
    sign = sign + 0x0f000000;
    if (y == 0)
    {
        exp = 0x20;
        mant = x;
    }
    else
    {
        exp = 0x20;
        mant = y;
    }
    if (mant == 0)
        return 0;
    tmp = 0;
    while ((mant & 0x80000000) == 0)
    {
        mant <<= 1;
        tmp++;
    }
    exp -= tmp;
    mant = mant | (x >> exp);
    sign += tmp << 23;
    return sign;
}
