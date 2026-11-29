#include "types.h"
#include "game/uEm017.h"

/* name: updateState */
u8 func_0082bf70(s32);
u8 func_0082adb0(s32);
s32 func_00843738(s32, u8, u8);
s32 func_00843dd0(void *, s32, s32);
extern void uEnemy_vf43();

s32 uEm017_vf64(uEm017 *this) {
    u8 *p;
    u8 c;

    p = *(u8 **)((u8 *)this + 0x1A48);
    if (func_00843738((s32)this, *(u8 *)(p + 0xDF), *(u8 *)(p + 0xE0)) == 0) {
        p = *(u8 **)((u8 *)this + 0x1A48);
        if (func_00843dd0(this, *(u8 *)(p + 0xDF), *(u8 *)(p + 0xE0)) == 0) {
            p = *(u8 **)((u8 *)this + 0x1A48);
            c = *(u8 *)(p + 0xDC);
            if (*(u8 *)(p + 3) == 0x15) {
                if (c == 4) {
                    if (func_0082bf70((s32)this)) {
                        return 1;
                    }
                }
            } else {
                if (c == 2) {
                    if (!func_0082adb0((s32)this)) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

void func_0072534c(void)
{
    uEnemy_vf43();
}
