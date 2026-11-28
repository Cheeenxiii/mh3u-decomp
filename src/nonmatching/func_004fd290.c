/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_0059a3c8[];
extern u8 data_0059a3d0[];

s32 insertRange(s32 a, s32 b, s32 c);

s32 func_004fd290(s32 a, s32 b)
{
    s32 *p;
    s32 r0;
    s32 r1;
    s32 r4;

    p = (s32 *)(data_0059a3d0 + (b << 3));
    r0 = p[0];
    r1 = p[1];
    r4 = r0 + r1 - 1;

    if (r0 <= r4)
    {
        do
        {
            u16 *q = (u16 *)(data_0059a3c8 + (r4 << 2));
            if (insertRange(a, q[0], q[1]) != 0)
            {
                return 1;
            }
            r4 = r4 - 1;
        } while (r0 <= r4);
    }
    return 0;
}
