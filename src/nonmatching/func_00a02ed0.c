/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_0015ced8(s32 arg0, s32 arg1);
void init_0015cdf8(u8 *arg0);
void func_00a02ed0(void) {
    u8 *temp_r0;

    temp_r0 = func_0015ced8(0xB0, 0x10);
    if (temp_r0 != NULL) {
        init_0015cdf8(temp_r0);
    }
}
