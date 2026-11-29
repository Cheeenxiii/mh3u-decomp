/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105918(s32, s32, s32, s32);
s32 func_001090b4();
u32 getPathArchiveType(s32);
s32 getItemCategory_005a9924(s32);
s32 normalizePath_005ab0a4(s32 *, s32, s32);

s32 func_005a95f0(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;

    sp0 = 0;
    temp_r6 = normalizePath_005ab0a4(&sp0, arg0, 0) + 0x100 + 6;
    temp_r4 = func_00105918(temp_r6, SECOND_REG(func_001090b4()), arg1, 0);
    if (getPathArchiveType(arg0) < 4U) {
        return getItemCategory_005a9924(temp_r4);
    }
    return -0xC;
}
