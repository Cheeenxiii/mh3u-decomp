/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0051d3e8(void)
{
    u32 *p;
    u32 v;

    p = *(u32 **)((u8 *)0 + 0xc);
    if (p != 0) {
        v = p[0x70 / 4];
        if (1 != 0) {
            v |= 1;
        } else {
            v &= ~1;
        }
        p[0x70 / 4] = v;
    }
}
