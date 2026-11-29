/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_0022d448(s32 arg0, s32 arg1);
s32 func_0054ea84(s32 arg0, s32 arg1, s32 arg2);
s32 func_0097c9a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    if (arg1 != 3) {
        return 0;
    }
    temp_r0 = func_0022d448(0x604, 0x10);
    if (temp_r0 != NULL) {
        return func_0054ea84((s32) temp_r0, arg2, arg3);
    }
    return (s32) temp_r0;
}
