#include "types.h"

extern void uEnemy_vf43();

s32 func_0069e72c(s32 arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)) == 0) {
        return 1;
    }
    return 0;
}

void func_0069e74c(void)
{
    uEnemy_vf43();
}
