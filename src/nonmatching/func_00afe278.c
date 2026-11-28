/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00afe278(void)
{
    u32 *p;
    u32 *end;

    p = (u32 *)0x00afe2b0;
    end = (u32 *)0x00afe2d8;
    while (p < end)
    {
        u32 f = *p;
        ((void (*)(void))(f + (u32)p))();
        p++;
    }
}
