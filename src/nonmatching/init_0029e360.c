/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b67cf0;
extern s32 data_00b6d3b8;

void init_0029e360(u8 *arg0) {
    s32 *p = (s32 *)arg0;
    s32 *q = (s32 *)(arg0 + 0xC);
    p[0] = (s32)&data_00b6d3b8;
    p[4] = 0;
    *q = (s32)&data_00b67cf0;
    p[5] = 0;
    p[7] = 0;
    *(s8 *)(arg0 + 0x18) = 1;
}
