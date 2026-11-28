/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCockpitItem_setId(s32, u8, s32);

void setMode(u8 *arg0, u8 arg1) {
    s32 temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x3B0)) == arg1) {
        return;
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x24C));
    if (temp_r0 != 0) {
        uIDCockpitItem_setId(temp_r0, arg1, 0);
    }
    (*(u8 *)((u8 *)(arg0) + 0x3B0)) = arg1;
}
