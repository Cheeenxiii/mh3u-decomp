#include "types.h"
#include "ptr.h"

u8 func_0082adb0(s32 arg0);
extern void uEnemy_vf43();

s32 func_007f2dc0(s32 arg0) {
    if ((LD(u8, *(u32 *)(0x1A48 + arg0), 0xDC) == 2) && (func_0082adb0(arg0) == 0)) {
        return 1;
    }
    return 0;
}

void func_007f2df0(void)
{
    uEnemy_vf43();
}
