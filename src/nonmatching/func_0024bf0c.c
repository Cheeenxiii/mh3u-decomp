/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearFlags */
#include "types.h"

void func_0024bf0c(void *arg0)
{
    u32 *p;
    s32 i;

    p = (u32 *)arg0;
    for (i = 1; i < 7; i += 2)
    {
        p[i + 1] = p[i + 1] & ~0x800;
        p[i + 2] = p[i + 2] & ~0x800;
    }
    p[0x19] = p[0x19] & ~0x800;
    p[0x1a] = p[0x1a] & ~0x800;
    p[0x1b] = p[0x1b] & ~0x800;
}
