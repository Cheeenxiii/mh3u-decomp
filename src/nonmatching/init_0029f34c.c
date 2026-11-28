/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b6d434;

void init_0029f34c(u8 *arg0) {
    s32 *p;
    s32 *z = (s32 *)&data_00b6d434;
    p = (s32 *)arg0;
    p[0] = (s32)z;
    z = 0;
    p[1] = (s32)z;
    p[2] = (s32)z;
    p[3] = (s32)z;
    p[4] = (s32)z;
}
