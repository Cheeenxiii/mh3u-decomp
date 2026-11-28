/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0034df68(void *a, u16 b, u16 c)
{
    if ((s32)c > 1)
    {
        updateFlag((u8 *)a + 0x278);
        setState_0051ed50((u8 *)a + 0x278, b, c);
    }
    else
    {
        disableObjects((u8 *)a + 0x278, b, c);
    }
}
