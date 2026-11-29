#include "types.h"

void func_0097e850(void)
{
}

u32 func_0097e854(u32 *p)
{
    u32 v = *p;
    v = v << 16;
    v = v >> 16;
    if (v != 0)
        return 0;
    return 1;
}

void func_0097e86c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
}
