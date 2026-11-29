/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtString_format(s32, s32 *, u32);
extern s32 func_0088e610;

s32 func_0088e5f0(s32 arg0, u32 arg1) {
    if (arg1 < 0x1CU) {
        MtString_format(arg0, &func_0088e610, arg1);
    }
    return 1;
}
