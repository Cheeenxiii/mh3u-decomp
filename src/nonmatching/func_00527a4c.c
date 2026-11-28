/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00527a4c(void)
{
    u8 *p;
    u8 v;

    p = (u8 *)0;
    v = p[0x398];
    if (v & 3) {
        v = v | 2;
        p[0x398] = v;
    } else {
        v = v | 1;
        p[0x398] = v;
    }
}
