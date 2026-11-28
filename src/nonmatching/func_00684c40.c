/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void calcRotationMatrix_00685964(void *);

void func_00684c40(void *arg)
{
    u32 v0;
    u32 v1;
    u32 v2;
    f32 f;
    u8 buf[16];

    v0 = ((u32 *)arg)[0];
    v1 = ((u32 *)arg)[1];
    v2 = ((u32 *)arg)[2];
    f = 0.0f;

    *(volatile u32 *)(buf + 0) = v0;
    *(volatile u32 *)(buf + 4) = v1;
    *(volatile u32 *)(buf + 8) = v2;
    *(volatile f32 *)(buf + 12) = f;

    calcRotationMatrix_00685964(buf);
}
