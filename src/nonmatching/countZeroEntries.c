/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void countZeroEntries(void)
{
    s32 count;
    s32 i;
    u16 *p;
    s32 n;

    n = *(s32 *)0x0;
    p = (u16 *)0x0;
    count = 0;
    i = 0;
    while (i < n) {
        if (*p == 0) {
            count = (u16)(count + 1);
        }
        p = p + 2;
        i = i + 1;
    }
}
