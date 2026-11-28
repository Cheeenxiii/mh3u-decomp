/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00585d78(u32 *r0, u32 *r1, u32 *r2)
{
    r2[0] = r0[0];
    r2[1] = r0[1];
    r2[2] = r0[2];
    r2[3] = 0x3f800000;
    r2[4] = r1[0];
    r2[5] = r1[1];
    r2[6] = r1[2];
    r2[7] = 0x3f800000;
    r2[8] = 0;
}
