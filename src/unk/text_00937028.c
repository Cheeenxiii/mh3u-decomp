#include "types.h"

void func_00937028(void *arg0, f32 arg1)
{
    f32 temp;

    temp = *(f32 *)((u8 *)arg0 + 0x3c);
    if (temp != arg1)
    {
        *(f32 *)((u8 *)arg0 + 0x3c) = arg1;
        *(u8 *)((u8 *)arg0 + 0x7c) = 1;
    }
}
