/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uCnsHoming_clearTarget(u8 *);

void uCnsIK_vf25(u8 *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (var_r4 != 0) {
            uCnsHoming_clearTarget(arg0 + (var_r4 * 0x248) + 0x328);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    *(s8 *)(arg0 + 0xCA4) = 0;
    uCnsHoming_clearTarget(arg0);
}
