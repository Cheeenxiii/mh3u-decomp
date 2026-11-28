/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0057a154(u8 *arg0);

void func_002955dc(void *arg0, s32 arg1)
{
    u32 *r4 = arg0;

    if (arg1 != 0) {
        r4[0x70 / 4] |= 0x20;
    } else {
        u32 r1 = r4[0x8c / 4];
        r4[0x70 / 4] &= ~0x20;
        if (r1 != 0) {
            func_0057a154((u8 *)r1);
            r4[0x8c / 4] = 0;
        }
    }
}
