/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 D_004e8a34;

void createThread_004e89e8(void)
{
    u32 *p;
    u32 val;
    u32 tmp;

    p = (u32 *)(0x80 + *(volatile u32 *)0xffff0ffc);
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0x20;
    p[0] = 0;
    val = D_004e8a34;
    tmp = *(volatile u32 *)val;
    if (tmp & 0x80000000) {
        return;
    }
    *(u32 *)0 = p[2];
    *(u32 *)0 = p[1];
}
