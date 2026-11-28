#include "types.h"

void func_00561a6c(void *arg0)
{
    u32 v = *(u32 *)((u8 *)arg0 + 0x4c);

    if ((v & 0x40) == 0) {
        if (v & 0x10) {
            v &= ~0x10;
        } else {
            v &= ~8;
        }
        *(u32 *)((u8 *)arg0 + 0x4c) = v;
    }
}
