/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void reset_0096e834(u8 *arg0) {
    s32 *p = (s32 *)arg0;
    s32 zero = 0;
    p[0] = zero;
    p[1] = zero;
    p[2] = zero;
    *(s8 *)(arg0 + 0xC) = 0;
    p[4] = zero;
    *(s8 *)(arg0 + 0x30) = 0;
    p[5] = zero;
    p[6] = zero;
    p[7] = zero;
    p[8] = zero;
    p[9] = zero;
    if (p[0xD] != 0) {
        func_0097e030(p[0xD]);
        p[0xD] = 0;
    }
    if (p[0xE] != 0) {
        func_0097e030(p[0xE]);
        p[0xE] = 0;
    }
    p[0xF] = 0;
}
