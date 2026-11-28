/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000a46360(f32);

void func_0096b394(void *arg0, f32 x)
{
    f32 tmp;
    f32 *p;

    if (x >= 0.0f)
    {
        tmp = func_000a46360(x * 10.0f);
        p = (f32 *)((u8 *)arg0 + 0x9074);
        *p = tmp;
        if (tmp < 0.0f)
        {
            *p = 0.0f;
        }
        else if (*(u32 *)&tmp > 0x41200000)
        {
            *p = 10.0f;
        }
    }
}
