/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107720(u8 *, s32 *, s32, s32);
extern s32 func_0023f8f4;

s32 func_0023c708(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    s32 *p;

    p = (s32 *)arg0;
    p[1] = arg1;
    p[0] = arg2;
    p[2] = arg1;
    p[3] = arg1;
    arg0[0x10] = (s8) arg1;
    arg0[0x11] = (s8) arg1;
    temp_r0 = (u8 *) func_00107720(arg0 + 0x18, &func_0023f8f4, 0x30, 6);
    return func_00107720(temp_r0 + 0x120, &func_0023f8f4, 0x30, 6) - 0x138;
}
