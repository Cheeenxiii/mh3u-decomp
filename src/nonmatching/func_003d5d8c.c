/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);
s32 findEntryIndex_00a2dd74(s32, s32);

void func_003d5d8c(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 temp_r0;

    temp_r0 = findEntryIndex_00a2dd74(arg0, 0x41);
    if (arg1 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    uIDCockpitItem_setId(temp_r0, var_r1, 0);
}
