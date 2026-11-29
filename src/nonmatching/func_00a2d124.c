/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_0053b058(s32 arg0, s32 arg1);
void init_0053affc(u8 *arg0);
void func_00a2d124(void) {
    u8 *temp_r0;

    temp_r0 = func_0053b058(0x68, 0x10);
    if (temp_r0 != NULL) {
        init_0053affc(temp_r0);
    }
}
