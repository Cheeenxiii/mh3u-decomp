#include "types.h"

void func_00323814(void *a1, u32 a2)
{
    u32 v;
    v = *(u32 *)((u8 *)a1 + 0xE0);
    if (a2 != 0)
        v |= 2;
    else
        v &= ~2;
    *(u32 *)((u8 *)a1 + 0xE0) = v;
}
