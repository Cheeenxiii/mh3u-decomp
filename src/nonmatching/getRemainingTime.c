/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_004f5dd4();

void getRemainingTime(void *arg0)
{
    u32 *p = arg0;
    u32 sp[2];
    u64 t;
    u32 r1;

    if ((s32)p[2] == -1) {
        return;
    }
    func_004f5dd4(sp);
    t = (u64)sp[0] - (u64)p[4];
    p[6] = (u32)t;
    r1 = p[2];
    if (r1 <= p[6]) {
        p[7] = 0;
    } else {
        p[7] = r1 - p[6];
    }
}
