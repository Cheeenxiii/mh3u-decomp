/* Not matching yet: equivalence not tested. */
#include "types.h"

void release_00500f88(void *arg)
{
    u32 *p = (u32 *)arg;
    if (p[1] != 0)
    {
        svc(0x23);
        p[1] = 0;
    }
    if (p[0] != 0)
    {
        svc(0x23);
        p[0] = 0;
    }
}
