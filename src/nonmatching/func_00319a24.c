/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00319a24(u32 arg0) {
    u32 r1;
    u32 r2;
    u32 r3;
    r1 = 0xFF00;
    r3 = 0xFF0000;
    r2 = r1 & (arg0 >> 8);
    r3 = r3 & (arg0 << 8);
    r1 = r2 | (arg0 >> 24);
    r1 = r1 | r3;
    return r1 | (arg0 << 24);
}
