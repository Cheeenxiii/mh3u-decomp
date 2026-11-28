/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0034df68(void *a, u16 b, u16 c)
{
    if ((s32)c > 1)
    {
        func_0051eb10((u8 *)a + 0x278);
        func_0051ed50((u8 *)a + 0x278, b, c);
    }
    else
    {
        func_0051ec58((u8 *)a + 0x278, b, c);
    }
}
