/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void sub_105ecc(void *);
extern void sub_10959c(void);
__swi(0x23) void svcFree(void *);

void *release_00508020(u8 *self)
{
    u32 *p;

    if (self[0x70] == 0)
        sub_10959c();
    p = (u32 *)(self + 0x6c);
    if (*p != 0) {
        svcFree((void *)*p);
        *p = 0;
    }
    p -= 13;
    sub_105ecc(p);
    if (p[5] != 0) {
        svcFree((void *)p[5]);
        p[5] = 0;
    }
    p -= 2;
    if (*p != 0) {
        svcFree((void *)*p);
        *p = 0;
    }
    p -= 1;
    if (*p != 0) {
        svcFree((void *)*p);
        *p = 0;
    }
    return (u8 *)(p - 11);
}
