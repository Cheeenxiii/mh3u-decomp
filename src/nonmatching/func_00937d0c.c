/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f64 rGUI_copyMemory(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

extern s32 func_00937d30(s32 arg0, s32 arg1);
s32 func_00937d0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    rGUI_copyMemory(arg0, arg1, 0x104, arg3);
    return func_00937d30(arg0, arg1);
}
