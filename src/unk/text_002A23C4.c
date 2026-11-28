#include "types.h"

extern s32 func_002a1390(void *arg0, u32 arg1);

s32 setCancelFlag(void *arg0, u8 arg1)
{
    u32 r2;

    *(u8 *)((u8 *)arg0 + 0x264) = arg1;
    r2 = *(u32 *)((u8 *)arg0 + 0x28);
    r2 &= ~0x40000;
    *(u32 *)((u8 *)arg0 + 0x28) = r2;
    if (func_002a1390(arg0, arg1 + 4) != 0)
        return 1;
    return 0;
}
