/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004e4cc8(u32 *p, s32 val)
{
    s32 tmp;

    if (val != 0)
    {
        val = -2;
    }
    else
    {
        val = -1;
    }

    do
    {
        tmp = __ldrex(p);
        __strex(val, p);
    } while (tmp != 0);
}
