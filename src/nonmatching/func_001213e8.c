/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001213e8(void)
{
    u32 *p;
    u32 i;

    i = 0;
    p = (u32 *)0x1b8;
    do
    {
        *p++ = 0;
        i++;
    } while (i < 16);
}
