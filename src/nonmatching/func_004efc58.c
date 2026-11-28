/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004efe80(u8 *, s32);
extern s32 data_00b70c84;

void func_004efc58(s32 **arg0) {
    u8 *temp_r0;
    s32 *p;

    *arg0++ = &data_00b70c84;
    temp_r0 = (u8 *)func_004efe80((u8 *)arg0, 0x20000000) - 4;
    p = (s32 *)(temp_r0 + 0x38);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    *(s8 *)(temp_r0 + 0x34) = 2;
}
