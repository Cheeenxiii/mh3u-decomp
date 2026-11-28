/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0098967f;

void addClampCounter(s32 arg1, u32 *arg2) {
    u32 temp_r0;

    temp_r0 = *arg2 + arg1;
    *arg2 = temp_r0;
    if (temp_r0 > (u32) &func_0098967f) {
        *arg2 = (u32) &func_0098967f;
        return;
    }
    if ((s32) temp_r0 < 0) {
        *arg2 = 0;
    }
}
