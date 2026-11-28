/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b6e8(s32 *p)
{
    s32 old;
    s32 tmp;

    old = *p;
    if (old == 1)
    {
        return 1;
    }
    do
    {
        tmp = old;
        old = __builtin_ldrex(p);
        if (old != tmp)
        {
            continue;
        }
        if (__builtin_strex(p, -1) != 0)
        {
            continue;
        }
        break;
    } while (1);
    if (old == 0)
    {
        return 1;
    }
    return 0;
}
