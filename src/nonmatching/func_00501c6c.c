/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00501c6c(void)
{
    u8 *r0;
    u16 r2;
    u32 r1;

    r0 = *(u8 **)(r0 + 0x68);
    r2 = *(u16 *)(r0 + 0x1e);
    r1 = r1 & 3;
    r2 = r2 & ~3;
    r1 = r1 | r2;
    *(u16 *)(r0 + 0x1e) = r1;
}
