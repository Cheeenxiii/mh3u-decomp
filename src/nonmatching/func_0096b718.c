/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000a45f30(void);

void func_0096b718(void *arg0)
{
    f32 temp;

    if (*(f32 *)((u8 *)arg0 + 0x7c) == 0.0f)
    {
        temp = 0.0f;
    }
    else
    {
        temp = func_000a45f30() * 0.5f;
    }
    *(f32 *)((u8 *)arg0 + 0x7c) = temp;
}
