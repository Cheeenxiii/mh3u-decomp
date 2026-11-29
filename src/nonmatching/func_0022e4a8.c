/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b4f6ac;

void func_0022e4a8(u8 *arg0, s32 arg1, s8 arg2) {
    LD(s32, arg0, 4) = arg1;
    LDP(s32, arg0, 0) = &data_00b4f6ac;
    LD(s8, arg0, 8) = arg2;
}
