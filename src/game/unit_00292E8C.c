#include "types.h"

void func_00292e8c(void *arg0, f32 arg1)
{
    if (*(f32 *)((u8 *)arg0 + 0xb0) != arg1)
    {
        u32 *p = (u32 *)((u8 *)arg0 + 0x70);
        *(f32 *)((u8 *)arg0 + 0xb0) = arg1;
        *p |= 0x10000;
    }
}
