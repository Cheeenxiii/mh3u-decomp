/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEffect */
#include "types.h"
#include "game/uEm030.h"

u16 func_008d5810(s32, u16, s32);
s32 func_0091ad20(s32, s32, s32);

s32 uEm030_vf56(uEm030 *this) {
    u16 temp_r1;
    s32 temp_r5;

    temp_r1 = *(u16 *)((u8 *)this + 0x1E6C);
    temp_r5 = *(s32 *)((u8 *)this + 0x1E70);
    if ((temp_r1 != 0) && (temp_r5 != 0)) {
        if (func_008d5810(temp_r5, temp_r1, 1) < 3) {
            func_0091ad20(temp_r5, 2, 0x1C);
        } else {
            func_0091ad20(temp_r5, 2, 0x11);
        }
        *(u16 *)((u8 *)this + 0x1E6C) = 0;
        *(s32 *)((u8 *)this + 0x1E70) = 0;
    }
    return 2;
}
