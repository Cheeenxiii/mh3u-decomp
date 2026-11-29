/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b6b2fc;

s32 func_00147a88(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b6b2fc;
    LD(s32, arg0, 4) = -1;
    LD(s32, arg0, 8) = 1;
    LD(s8, arg0, 0xC) = 0;
    return (s32) arg0;
}
