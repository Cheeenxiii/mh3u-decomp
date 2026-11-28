#include "types.h"

void func_003af348(void *arg0, u32 arg1)
{
    u32 r2;
    u32 r3;

    r2 = *(u32 *)((u8 *)arg0 + 0xf4);
    r3 = r2 << 0xc;
    if (arg1 != (r3 >> 0x1c)) {
        r3 = 0xf0000;
        r2 = r2 & ~0xf0000;
        arg1 = r3 & (arg1 << 0x10);
        arg1 = arg1 | r2;
        *(u32 *)((u8 *)arg0 + 0xf4) = arg1;
    }
}
