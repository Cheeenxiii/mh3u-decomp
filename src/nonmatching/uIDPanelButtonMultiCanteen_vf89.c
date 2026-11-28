/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uIDPanelButtonMultiCanteen_vf89(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    s32 r2;
    s32 r3;
    s32 ip;

    temp_r0 = *(void **)(arg0 + 4);
    r2 = *(s32 *)(arg1 + 0);
    r3 = *(s32 *)(arg1 + 4);
    ip = *(s32 *)(arg1 + 8);
    *(s32 *)(temp_r0 + 0x8214) = r2;
    *(s32 *)(temp_r0 + 0x8218) = r3;
    *(s32 *)(temp_r0 + 0x821c) = ip;
    *(s32 *)(temp_r0 + 0x44) = 9;
}
