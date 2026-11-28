/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);

void func_0042f490(s32 arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 >= 2U) {
        return;
    }
    temp_r0 = (*(s32 *)((u8 *)((arg0 + (arg1 * 4))) + 0x24C));
    if (temp_r0 == 0) {
        return;
    }
    uIDCockpitItem_setId(temp_r0, 2, 1);
    (*(s8 *)((u8 *)((arg0 + arg1)) + 0x254)) = 1;
}
