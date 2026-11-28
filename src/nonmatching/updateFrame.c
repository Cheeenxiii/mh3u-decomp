/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 divide(s32);
s32 updateCursor_0059bb04(s32, u8 *, s32);

void updateFrame(s32 arg0, u8 *arg1, s32 arg2) {
    s16 temp_r1;

    temp_r1 = (*(s16 *)((u8 *)(arg1) + 0xC));
    if ((s32) (((*(s8 *)((u8 *)(arg1) + 8)) + 1) * temp_r1) > arg2) {
        updateCursor_0059bb04(arg0, arg1, SECOND_REG(divide(arg2)));
        return;
    }
    updateCursor_0059bb04(arg0, arg1, (s32) temp_r1);
    if (arg2 < (s32) (((*(s8 *)((u8 *)(arg1) + 8)) + 1) * (*(s16 *)((u8 *)(arg1) + 0xC)))) {
        (*(s16 *)((u8 *)(arg1) + 0xA)) = (s16) (SECOND_REG(divide(arg2)) - 1);
    }
}
