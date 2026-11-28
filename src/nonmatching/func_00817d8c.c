/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: updateState */
void func_00817d8c(s32 *a, s32 b)
{
    u8 **pp;
    u8 *p;
    s32 *q;

    pp = (u8 **)((u8 *)a + 0x1a48);
    p = *pp;

    if (p[5] == 0) {
        p[5] = 1;
        func_0082fe88(a, 0);
        return;
    }

    if (p[5] == 1) {
        if (func_0083cbf4(a)) {
            q = (s32 *)((u8 *)a + 0x2000);
            q[0x22] = 0;
            q[0x23] = 0;
            (*pp)[0xde] = 0;
            q[0x21] = 0;
            ((u8 *)q)[0x81] = 0;
            func_0082d1cc(a);
            return;
        }
    }
}
