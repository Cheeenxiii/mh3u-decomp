/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00502270(void)
{
    *(f32 *)((u8 *)0 + 0x64) = *(f32 *)0;
    *(f32 *)((u8 *)0 + 0x68) = *(f32 *)0;
    *(u16 *)((u8 *)0 + 0x6c) |= 1;
}
