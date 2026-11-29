/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_008559a4(s32, s32);
s32 uEnemy_vf79();

s32 uEm018_vf79(s32 arg0, s32 arg1) {
    s32 var_r6;

    var_r6 = uEnemy_vf79();
    if ((arg1 == 0x4D) && (func_008559a4(arg0, 1) >= 2U)) {
        var_r6 = 1;
    }
    return var_r6;
}
