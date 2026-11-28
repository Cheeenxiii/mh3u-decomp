/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001096cc();
u32 svcGetThreadId(s32 *, s32);
extern s32 data_00b14b58;

s32 func_004e5658(void) {
    s32 sp0;

    if ((svcGetThreadId(&sp0, data_00b14b58) >> 0x1F) != 0) {
        func_001096cc();
    }
    return sp0;
}
