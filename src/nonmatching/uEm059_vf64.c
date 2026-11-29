/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm059.h"

s32 func_0082adb0(s32);
s32 func_00843738(s32, u8, u8);
s32 func_00843dd0(s32, s32);
s32 func_00844100(s32);

/* updateBattleMode */
s32 uEm059_vf64(uEm059 *this) {
    s32 *p;
    u8 a, b;

    p = *(s32 **)((u8 *)this + 0x1A48);
    a = *(u8 *)((u8 *)p + 0xDF);
    b = *(u8 *)((u8 *)p + 0xE0);

    if (func_00843738((s32)this, a, b) == 0 &&
        func_00843dd0((s32)this, a) == 0 &&
        (*(u8 *)((u8 *)this + 0x1E73) != 0 ||
         (!func_0082adb0((s32)this) && !func_00844100((s32)this)))) {
        return 1;
    }
    return 0;
}
