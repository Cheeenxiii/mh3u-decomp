/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uPlayerPreview_vf16(void *this)
{
    u32 *p = (u32 *)((u8 *)this + 0x26a8);
    u32 *obj = (u32 *)*p;
    u32 r1;

    if (obj != 0) {
        r1 = obj[1] & 7;
        if (r1 != 2 && r1 != 1) {
            *p = 0;
        } else {
            if (r1 == 2 || r1 == 1) {
                void (**vtable)(void *) = (void (**)(void *))obj[0];
                vtable[16](obj);
            }
            *p = 0;
        }
    }

    {
        u32 *q = (u32 *)this;
        u32 r0 = q[1];

        if ((r0 & 0x2000) == 0) {
            r1 = r0 & 7;
            if (r1 == 2 || r1 == 1) {
                q[1] = (r0 & ~7) | 3;
            }
        }
    }
}
