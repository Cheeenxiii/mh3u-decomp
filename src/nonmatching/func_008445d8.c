/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008445d8(void *arg0)
{
    s32 i;
    u32 *p;
    u32 *q;

    p = (u32 *)arg0;
    p[1] |= 0x400;
    p[1] |= 0x800;

    for (i = 0; i < 2; i++) {
        q = (u32 *)((u32 (*)(void *, s32))((u32 *)p[0])[0x140 / 4])(arg0, i);
        if (q != 0) {
            if ((q[1] & 7) == 2 || (q[1] & 7) == 1) {
                q[1] |= 0xc00;
            }
        }
    }
}
