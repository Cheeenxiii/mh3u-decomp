/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b6caac;

s32 func_0022e490(u8 *arg0) {
    LD(s8, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &data_00b6caac;
    return (s32) arg0;
}
