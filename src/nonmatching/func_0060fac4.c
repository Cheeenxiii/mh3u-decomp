/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: initContext */

s32 func_0060fac4(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p;
    u8 *r;
    u8 *s;

    p = (s32 *)((u8 *)arg0 + 0x7644);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
    p[14] = 0;
    p[15] = 0;

    p = (s32 *)((u8 *)arg0 + 0x7650);
    r = (u8 *)arg0 + 0x4D18;
    s = (u8 *)arg0 + 0x4D20;

    p[0] = arg1;
    p[1] = arg2;

    *r = 0x10;
    *s = 1;

    return arg0;
}
