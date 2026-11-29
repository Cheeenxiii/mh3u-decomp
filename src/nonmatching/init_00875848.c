/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b754c8;

void init_00875848(u8 *arg0) {
    s32 *p;
    LDP(s32, arg0, 0) = &data_00b754c8;
    LD(s32, arg0, 4) = 0;
    LD(s8, arg0, 8) = 0;
    p = (s32 *)(arg0 + 0x10);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}
