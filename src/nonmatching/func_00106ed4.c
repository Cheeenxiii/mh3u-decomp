/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00106ed4(void)
{
    u32 *p;
    u32 tmp;

    p = (u32 *)(*(u32 *)0xffff0fcc + 0x80);
    p[5] = 0;
    p[4] = 2;
    p[3] = 0;
    p[0] = *(u32 *)0xffff0fc0;
    tmp = 0;
    (void)tmp;
    asm("svc #0x32");
    if (*(u32 *)0xffff0fcc & 0x80000000) {
        return;
    }
}
