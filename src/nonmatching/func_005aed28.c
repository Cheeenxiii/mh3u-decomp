/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEach(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_005aebc0;
extern s32 func_005aebd4;
extern s32 func_005aeedc;

s32 func_005aed28(s32 arg0) {
    return forEach(forEach(forEach(arg0 + 8, (s32) &func_005aebc0, 0x40, 6) + 0x180, (s32) &func_005aebd4, 0x4C, 2) + 0x98, (s32) &func_005aeedc, 0x10, 2) - 0x220;
}
