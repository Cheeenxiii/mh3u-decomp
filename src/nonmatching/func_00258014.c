/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 initStatusData(u8 *, s32, s32, s32, s32);
s32 func_00a396d8(u8 *);

void func_00258014(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0;
    u8 *temp_r6;

    temp_r0 = *(s32 *)(arg0 + 0x14);
    temp_r6 = arg0 + 0x2A8;
    if (temp_r0 != 0 && (temp_r0 + 0x1D8) != 0) {
        if (func_00a396d8(arg1) != 0) {
            initStatusData(arg0, (s32)(temp_r6 + 0x5D8), *(s32 *)(arg1 + 0xD5C) + 0xD8, arg2, 0);
        }
    }
}
