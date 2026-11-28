/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_0005aef80(void);

void func_009c0970(void)
{
    u8 *p;

    p = func_0005aef80();
    p = func_0005aef80() + 0x10;
    p = func_0005aef80() + 0xc;
    p = p - 0x20;
    *(f32 *)(p + 0x3c) = 0.0f;
}
