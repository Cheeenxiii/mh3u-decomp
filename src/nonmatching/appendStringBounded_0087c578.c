/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
char *appendStringBounded_0087c578(char *d, const signed char *s, s32 n)
{
    char *r = d; s32 c;
    while (n != 0 && *d++ != 0) n--;
    d--;
    for (;;) { n--; if (n == 0) break; c = *s++; *d++ = c; if (c == 0) break; }
    *d = 0;
    return r;
}
