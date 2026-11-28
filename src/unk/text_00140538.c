#include "types.h"

void func_00140538(void *a0, u32 a1)
{
    *(u32 *)((u8 *)a0 + 0x7c) = a1;
    if (a1 != 0)
        *(u32 *)((u8 *)a1 + 0x84) = (u32)a0;
}
