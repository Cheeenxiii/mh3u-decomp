/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b71d1c;

void init_0053affc(u8 *arg0) {
    s32 *p;
    p = (s32 *)(arg0 + 0x18);
    *(s32 **)((u8 *)(arg0) + 0) = &data_00b71d1c;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}
