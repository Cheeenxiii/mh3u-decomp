/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00257a70(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00257d90(u8 *arg0) {
    s32 arg4;
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0x14);
    if ((temp_r1 != 0) && ((temp_r1 + 0x1D8) != 0)) {
        arg4 = 1;
        func_00257a70(arg0, 0, 0, 0);
    }
}
