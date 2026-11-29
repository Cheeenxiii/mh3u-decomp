/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b70b84;

void func_004ee51c(u8 *arg0, s32 arg1) {
    LDP(s32, arg0, 0) = &data_00b70b84;
    LD(s8, arg0, 4) = 0;
    LD(s32, arg0, 8) = arg1;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
}
