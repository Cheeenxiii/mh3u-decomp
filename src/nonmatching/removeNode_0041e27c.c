/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void removeNode_0041e27c(void *r0, void *r1)
{
    u32 *p0 = r0;
    u32 *p1 = r1;
    u32 r2;
    u32 r3;

    if (p0[2] == 0) {
        return;
    }
    r2 = p0[0];
    r3 = p1[5];
    if (r2 == (u32)r1) {
        p0[0] = r3;
    }
    if (p0[1] == (u32)r1) {
        p0[1] = p1[4];
    }
    r2 = p1[4];
    if (r2 != 0) {
        *(u32 *)(r2 + 0x14) = r3;
    }
    if (r3 != 0) {
        *(u32 *)(r3 + 0x10) = r2;
    }
    p0[3] = p0[3] - ((p1[8] << 4) >> 5);
    p0[2] = p0[2] - 1;
}
