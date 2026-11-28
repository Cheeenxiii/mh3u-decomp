/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0083db3c(void);

void func_0082b1a4(void *arg0, f32 arg1)
{
    f32 temp;
    u8 *r4;

    temp = 0.0f * arg1;
    func_0083db3c();
    r4 = (u8 *)arg0 + 0x1A48;
    *(f32 *)(*(u8 **)r4 + 0x5C) = temp;
}
