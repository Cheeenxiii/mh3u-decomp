/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a396d8(u8 *arg0);
void initStatusData();
void func_00258014(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x14);
    if ((temp_r0 != 0) && ((temp_r0 + 0x1D8) != 0)) {
        if (func_00a396d8(arg1) != 0) {
            initStatusData((s32) arg0, temp_r0 + 0x5D8 + 0x2A8, LD(s32, arg1, 0xD5C) + 0xD8, arg2, 0);
        }
    }
}
