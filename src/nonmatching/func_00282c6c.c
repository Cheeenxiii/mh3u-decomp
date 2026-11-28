/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00282cfc();

void func_00282c6c(void *arg0, u32 arg1)
{
    u32 r5;
    u32 *r4;

    r4 = arg0;
    r5 = 0;
    if (arg1 == 0)
    {
        return;
    }
    while (r5 < arg1)
    {
        if (r4[4] <= r4[3])
        {
            func_00282cfc(r4);
            if (r4[3] != 0)
            {
                r4[3]++;
            }
        }
        r5++;
    }
}
