/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkBillboardCondition */
#include "game/uAinpcPreview.h"

s32 func_00671590(u8 *, s32, s32);
s32 func_00a349ac(u8 *, s32);

s32 func_00649500(u8 *arg0) {
    u8 *temp_r0;
    s32 r2;
    s32 r1;
    s32 r0;

    if ((func_00a349ac(arg0, 0x01000000) == 0) && (func_00a349ac(arg0, 0x400) == 0)) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
        if ((s32)(*(s16 *)((u8 *)(temp_r0) + 0x13C)) >= 0x96) {
            if ((*(u8 *)((u8 *)(temp_r0) + 0x14)) != 2) {
                r2 = 9;
                r1 = 4;
                r0 = (s32)arg0;
                func_00671590((u8 *)r0, r1, r2);
            } else {
                r2 = 0x14;
                r1 = 4;
                r0 = (s32)arg0;
                func_00671590((u8 *)r0, r1, r2);
            }
            return 1;
        }
    }
    return 0;
}
