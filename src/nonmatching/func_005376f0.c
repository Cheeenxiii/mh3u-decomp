/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_005376f0_ptr1;
extern u8 *func_005376f0_ptr2;

void func_005376f0(void)
{
    u8 *p;
    u8 *q;

    p = 0;
    q = func_005376f0_ptr1;
    if (q != 0)
    {
        p = q + 0x4c00;
        p = p + 0x118;
    }
    q = func_005376f0_ptr2;
    if (q[0x312] != 2)
    {
        if (p == 0)
        {
            q[0x39a] = q[0x39a] & ~4;
        }
        else
        {
            q[0x39a] = q[0x39a] | 4;
        }
        return;
    }
    if (p != 0)
    {
        p[8] = 0;
    }
}
