/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_00493810(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r1;
    u8 *temp_r0;

    if (arg1 >= 0xAU) {
        return;
    }
    temp_r0 = LDP(u8, arg0 + (arg1 * 4), 0x25C);
    if (temp_r0 == NULL) {
        return;
    }
    var_r1 = arg2;
    if (var_r1 != 0) {
        var_r1 = 1;
    }
    uIDCockpitItem_setId(temp_r0, var_r1, 0);
}
