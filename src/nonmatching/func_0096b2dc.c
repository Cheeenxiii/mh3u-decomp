/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000a4636(f32);

void func_0096b2dc(void *arg0)
{
    f32 temp;
    f32 *ptr;

    temp = *(f32 *)&arg0;
    if (temp >= 0.0f)
    {
        temp = func_000a4636(temp * 10.0f);
        ptr = (f32 *)((u8 *)arg0 + 0x9070);
        *ptr = temp;
        if (temp < 0.0f)
        {
            *ptr = 0.0f;
        }
        else if (temp > 10.0f)
        {
            *ptr = 10.0f;
        }
    }
}
