#include "types.h"

u8 func_0082adb0(s32);
s32 func_00843738(s32, u8, u8);
s32 func_00843dd0(s32, u8, u8);
extern void uEnemy_vf43();

s32 uEm018_vf64(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(u8 **)temp_r4;
    if (func_00843738(arg0, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) == 0) {
        temp_r0 = *(u8 **)temp_r4;
        if ((func_00843dd0(arg0, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) == 0) && (*(u8 *)(*(u8 **)temp_r4 + 0xDC) == 4) && (func_0082adb0(arg0) == 0)) {
            return 1;
        }
    }
    return 0;
}

void func_0072ea80(void)
{
    uEnemy_vf43();
}
