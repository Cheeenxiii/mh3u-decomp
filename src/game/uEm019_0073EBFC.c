#include "types.h"
#include "game/uEm019.h"

u8 func_0082adb0(s32 arg0);
u16 func_0082f718(u32 param_1);
/* name: isMotionEnd */
extern void uEnemy_vf43();

s32 uEm019_vf64(uEm019 *this) {
    u8 **temp_r0;
    u8 *temp_r1;
    u8 temp_r2;

    temp_r0 = (u8 **)((u8 *)this + 0x1A48);
    temp_r1 = *temp_r0;
    if (temp_r1[0xF7] != 1) {
        temp_r2 = temp_r1[3];
        if (temp_r2 == 0x13) {
            if (temp_r1[0xDC] != 4) {
                return 0;
            }
            if (func_0082adb0((s32)this) == 0) {
                return 1;
            }
            return 0;
        } else {
            if (temp_r2 != 0x39) {
                return 0;
            }
            if (func_0082f718((u32)this) == 0xDB &&
                func_0082adb0((s32)this) == 0) {
                return 1;
            }
            if ((*temp_r0)[0xDC] != 4) {
                return 0;
            }
            if (func_0082adb0((s32)this) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void func_0073ecb4(void)
{
    uEnemy_vf43();
}
