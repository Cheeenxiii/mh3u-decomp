#include "types.h"

void func_00292e68(void *arg0, f32 arg1)
{
    if (*(f32 *)((u8 *)arg0 + 0xac) != arg1) {
        u32 temp;
        *(f32 *)((u8 *)arg0 + 0xac) = arg1;
        temp = *(u32 *)((u8 *)arg0 + 0x70);
        temp |= 0x10000;
        *(u32 *)((u8 *)arg0 + 0x70) = temp;
    }
}

void setFloatValue(void *arg0, f32 arg1)
{
    if (*(f32 *)((u8 *)arg0 + 0xb0) != arg1)
    {
        u32 *p = (u32 *)((u8 *)arg0 + 0x70);
        *(f32 *)((u8 *)arg0 + 0xb0) = arg1;
        *p |= 0x10000;
    }
}
