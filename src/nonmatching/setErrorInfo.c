/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setErrorInfo(void)
{
    volatile u32 *p;
    u32 tmp;

    p = (volatile u32 *)0xFFFF0080;
    p[0] = 0xE1A00000;
    *(volatile u8 *)((u8 *)p + 4) = 0;
    *(volatile u32 *)((u8 *)p + 8) = 0;
    *(volatile u16 *)((u8 *)p + 0xc) = 0;
    *(volatile u16 *)((u8 *)p + 0x10) = 0;
    tmp = *(volatile u32 *)0xFFFF0000;
    __asm { svc #0x32 }
    if (tmp & 0x80000000) {
        tmp = *(volatile u32 *)((u8 *)p + 4);
    }
}
