/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000a46360(f32);

void calcSine(void *arg0, s32 arg1)
{
    f32 temp;
    f32 *ptr;

    if (arg1 == 0) {
        return;
    }
    temp = *(f32 *)0x0;
    if (temp < 0.0f) {
        temp = func_000a46360(temp * 10.0f);
        ptr = (f32 *)((u8 *)arg0 + 0x9068);
        *ptr = temp;
        if (temp < 0.0f) {
            *ptr = 0.0f;
            return;
        }
        if (temp > 100.0f) {
            *ptr = 100.0f;
        }
    }
}
