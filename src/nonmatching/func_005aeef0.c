/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEach(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_0097cdec;

s32 func_005aeef0(s32 arg0) {
    return forEach(forEach(arg0 + 8, (s32) &func_0097cdec, 0x10, 3) + 0x58, (s32) &func_0097cdec, 0x10, 3) - 0x60;
}
