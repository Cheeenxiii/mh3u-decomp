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

void func_00937580(u8 *arg0, f32 farg0) {
    if ((*(f32 *)((u8 *)(arg0) + 0x58)) != farg0) {
        (*(f32 *)((u8 *)(arg0) + 0x58)) = farg0;
        (*(s8 *)((u8 *)(arg0) + 0x7C)) = 1;
    }
}
