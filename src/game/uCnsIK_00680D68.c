#include "types.h"
#include "game/uCnsIK.h"

s32 uConstraint_vf22(u8 *, s32);

void uCnsIK_vf22(u8 *arg0, s32 arg1) {
    s32 var_r4;
    u8 *temp_r0;

    uConstraint_vf22(arg0, arg1);
    var_r4 = 0;
loop_1:
    temp_r0 = arg0 + (var_r4 * 0x248);
    if (*(s32 *)(temp_r0 + 0x324) != -1) {
        if (var_r4 >= 1) {
            uConstraint_vf22(temp_r0 + 0x328, *(s32 *)(arg0 + 0x50));
        }
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_1;
        }
    }
}
