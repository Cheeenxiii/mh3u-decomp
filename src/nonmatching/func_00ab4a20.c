/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00ab47a4(u32, u32, u32, u32, u32, u32);

void func_00ab4a20(u32 a, u32 b, u32 c, u32 d)
{
    u32 buf[2];

    buf[0] = c;
    buf[1] = d;
    func_00ab47a4(8, 0, 8, 0xf, c, d);
}
