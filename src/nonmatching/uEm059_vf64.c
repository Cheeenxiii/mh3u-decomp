/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isMotionEnd */
#include "types.h"
#include "game/uEm059.h"

u8 func_0082adb0(s32);
s32 func_00843738(s32, s32, s32);
s32 func_00843dd0(void *, s32, s32);
s32 func_00844100(s32);

s32 uEm059_vf64(uEm059 *self) {
    u8 *p;

    p = *(u8 **)((u8 *)self + 0x1A48);
    if (func_00843738((s32)self, *(u8 *)(p + 0xDF), *(u8 *)(p + 0xE0)) != 0) {
        return 0;
    }
    if (func_00843dd0(self, *(u8 *)(p + 0xDF), *(u8 *)(p + 0xE0)) != 0) {
        return 0;
    }
    if (*(u8 *)((u8 *)self + 0x1E73) != 0) {
        return 1;
    }
    if (func_0082adb0((s32)self) != 0) {
        return 1;
    }
    if (func_00844100((s32)self) != 0) {
        return 1;
    }
    return 0;
}
