/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b67cf0;
extern s32 data_00b6bca4;

void init_0016e1c8(u8 *arg0) {
    s32 *p;
    LDP(s32, arg0, 0) = &data_00b6bca4;
    LDP(s32, arg0, 4) = &data_00b67cf0;
    p = (s32 *)(arg0 + 8);
    p[0] = 0;
    p[1] = 0;
    p[3] = 0;
    LD(s8, arg0, 0x10) = 1;
}
