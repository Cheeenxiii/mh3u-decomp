/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: updateEffect */
void uEffect012_vf16(void *this)
{
    u32 *p = (u32 *)this;
    u32 val = p[1];
    if ((val & 0x2000) == 0) {
        u32 low = val & 7;
        if (low == 2 || low == 1) {
            val = (val & ~7) | 3;
            p[1] = val;
            {
                u32 *q = *(u32 **)((char *)this + 0xc0);
                void *obj = *(void **)(q + 3); /* q[3] = offset 0xc */
                if (obj != 0) {
                    u32 *o = (u32 *)obj;
                    u32 olow = o[1] & 7;
                    if (olow != 2 && olow != 1) {
                        q[3] = 0;
                    } else {
                        /* olow is 2 or 1 */
                        void (**vt)(void *) = *(void (***)(void *))obj;
                        vt[0x40 / 4](obj);
                        q = *(u32 **)((char *)this + 0xc0);
                        q[3] = 0;
                    }
                }
            }
        }
    }
}
