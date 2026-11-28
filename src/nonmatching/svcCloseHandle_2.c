/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcCloseHandle_2(void *p)
{
    u32 *ptr = (u32 *)p + 1;
    if (*ptr != 0)
    {
        svcCloseHandle(*ptr);
        *ptr = 0;
    }
}
