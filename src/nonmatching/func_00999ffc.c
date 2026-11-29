/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00998f38(s32 arg0, s32 arg1);
s32 func_00999ffc(s32 arg0, s32 arg1) {
    return 0xFFFF & (func_00998f38(arg0, arg1) * 0x64);
}
