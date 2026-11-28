/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_00a54268(void);

void func_00a0bb88(void)
{
    u8 *r0;
    r0 = func_00a54268();
    if (r0 == 0)
        return;
    *(u32 *)r0 = 0x00000000;
    *(f32 *)(r0 + 0x24) = 0.0f;
    *(f32 *)(r0 + 0x34) = 0.0f;
}
