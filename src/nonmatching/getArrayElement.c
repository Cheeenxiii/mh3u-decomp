/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *getArrayElement(u8 *r0, u8 *r1, u32 r2)
{
    u8 *ip;
    u16 r3;

    if (r1 == 0) {
        return 0;
    }
    r3 = *(u16 *)(r1 + 4);
    if (r3 != 0) {
        r0 = r1 + 8;
    } else {
        r0 = 0;
    }
    if (r0 != 0) {
        ip = (u8 *)r2;
        if (r3 > r2) {
            r0 = r0 + (r2 << 3) + 8;
            goto done;
        }
    }
    r0 = 0;
done:
    if (r1 == 0 || r0 == 0) {
        return 0;
    }
    r3 = *(u16 *)(r1 + 4);
    if (r3 > r2) {
        r0 = *(u8 **)(r0 + 4);
        r0 = r0 + (u32)r1;
        return r0;
    }
    return 0;
}
