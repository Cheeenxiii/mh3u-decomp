/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);

void func_002fe29c(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x208));
    if (temp_r0 == 0) {
        return;
    }
    if (arg1 < 0) {
        return;
    }
    if (arg1 > 0x34) {
        return;
    }
    uIDCockpitItem_setId(temp_r0, arg1, 0);
}
