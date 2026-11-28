/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000a46360(f32);

void func_0096b798(u8 *arg0)
{
    f32 temp;
    f32 val;

    temp = *(f32 *)0x0;
    if (!(temp < 0.0f))
    {
        val = func_000a46360(temp * 10.0f);
        *(f32 *)(arg0 + 0x907c) = val;
        if (!(val < 0.0f))
        {
            if (*(u32 *)&val > 0x41200000)
            {
                *(f32 *)(arg0 + 0x907c) = 10.0f;
            }
        }
        else
        {
            *(f32 *)(arg0 + 0x907c) = 0.0f;
        }
    }
}
