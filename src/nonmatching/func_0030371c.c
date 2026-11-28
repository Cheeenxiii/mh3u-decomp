/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);

void func_0030371c(u8 *arg0) {
    s32 (*temp_r1)();
    u8 *temp_r0;

    temp_r0 = *(u8 **)(arg0);
    temp_r1 = (s32 (*)())(*(s32 *)(temp_r0 + 0xDC));
    if (*(u8 *)(arg0 + 0x1E5) != 0) {
        temp_r1();
        uIDCockpitItem_setId(*(u8 **)(arg0 + 0x1EC), 2, 0);
        return;
    }
    temp_r1();
    uIDCockpitItem_setId(*(u8 **)(arg0 + 0x1EC), 1, 0);
    *(u8 *)(arg0 + 0x1E5) = 1U;
}
