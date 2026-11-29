/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_0029e3cc(s32 arg0, s32 arg1);
void init_0029e360(u8 *arg0);
void func_00a0f8c8(void) {
    u8 *temp_r0;

    temp_r0 = func_0029e3cc(0x20, 0x10);
    if (temp_r0 != NULL) {
        init_0029e360(temp_r0);
    }
}
