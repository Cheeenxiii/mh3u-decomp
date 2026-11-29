#include "types.h"

s32 func_00829620(u8 *, u8 *, s32);
s32 func_008559a4(u8 *, s32);
extern void uEnemy_vf44();

void func_007235d0(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    if (arg1 != 1) {
        return;
    }

    if (func_008559a4(arg0, 1) == 2) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x1A48));
        if ((*(u8 *)((u8 *)(temp_r0) + 0xDC)) != 1) {
            func_00829620(arg0, temp_r0 + 0x38, 0x64);
        }
    }
}

void func_00723618(void)
{
    uEnemy_vf44();
}
