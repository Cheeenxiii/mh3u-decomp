/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d8ec(s32 *p, s32 v)
{
    s32 old;
    s32 res;

    do
    {
        old = __ldrex(p);
        res = old + v;
        if (__strex(res, p) != 0)
        {
            old = *p;
        }
    } while (res != 0);

    return old;
}
