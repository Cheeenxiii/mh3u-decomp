#include "types.h"

void func_0093755c(void *arg0, f32 arg1)
{
    u8 *p = (u8 *)arg0;

    if (*(f32 *)(p + 0x40) != arg1)
    {
        *(f32 *)(p + 0x40) = arg1;
        *(u8 *)(p + 0x7c) = 1;
        *(u8 *)(p + 0x7d) = 1;
    }
}
