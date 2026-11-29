/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_00436604(u8 *arg0, u32 arg1) {
    u8 *temp_r0;

    temp_r0 = *LDP(u8 *, arg0, 0x504);
    switch (arg1) {
    default:
        uIDCockpitItem_setId(temp_r0, 0x3C, 0);
        return;
    case 0:
    case 1:
        uIDCockpitItem_setId(temp_r0, 0, 0);
        return;
    case 2:
    case 3:
        uIDCockpitItem_setId(temp_r0, 0x14, 0);
        return;
    case 4:
    case 5:
        uIDCockpitItem_setId(temp_r0, 0x28, 0);
        return;
    }
}
