/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_0029f3d0(s32 arg0, s32 arg1);
void init_0029f34c(u8 *arg0);
void func_00a0f94c(void) {
    u8 *temp_r0;

    temp_r0 = func_0029f3d0(0x18, 0x10);
    if (temp_r0 != NULL) {
        init_0029f34c(temp_r0);
    }
}
