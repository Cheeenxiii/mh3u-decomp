/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0029e07c(u8 *arg0);
u8 * func_0029e1a0(s32 arg0, s32 arg1);
void func_00a0f8a0(void) {
    u8 *temp_r0;

    temp_r0 = func_0029e1a0(0x90, 0x10);
    if (temp_r0 != NULL) {
        func_0029e07c(temp_r0);
    }
}
