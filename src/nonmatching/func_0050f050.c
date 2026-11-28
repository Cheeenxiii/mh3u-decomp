/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0050e8a8(void);
extern u32 data_0050f0d0;
extern u32 data_0050f0d8;

void func_0050f050(void)
{
    u32 *p;
    u32 *q;
    u32 v;

    p = &data_0050f0d0;
    if (p[1] != 0) {
        p[1] = p[1] - 1;
        if (p[1] != 0) {
            return;
        }
        if (func_0050e8a8() != 0) {
            return;
        }
        q = &data_0050f0d8;
        v = 0xFFFFFFFF;
        q[2] = v;
        q[5] = v;
        p[2] = 0;
        v = data_0050f0d0;
        (void)v;
    }
}
