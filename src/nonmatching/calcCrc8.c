/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void calcCrc8(u8 *r0, u8 *r1, u32 r2)
{
    u8 r3;
    u8 *ip;

    r3 = *r0;
    ip = r0 + 1;
    if (r2 == 0)
    {
        return;
    }
    r1 = r1 - 1;
    if ((r2 & 1) != 0)
    {
        goto body;
    }
    goto loop;

body:
    r1 = r1 + 1;
    r3 = r3 ^ *r1;
    r3 = r3 & 0xff;
    r3 = ip[r3];
    r2 = r2 >> 1;
    if (r2 == 0)
    {
        goto done;
    }
loop:
    r1 = r1 + 1;
    r3 = r3 ^ *r1;
    r1 = r1 + 1;
    r3 = r3 ^ *r1;
    r3 = (u8)(ip + r3)[0];
    r3 = ip[r3];
    r2 = r2 - 1;
    if (r2 != 0)
    {
        goto loop;
    }
done:
    *r0 = r3;
}
