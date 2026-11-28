/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 reportError();
u32 svcGetThreadId(s32 *, s32);
extern s32 data_00b14b58;

s32 sSaveData_getCurrentThreadId(void) {
    s32 sp0;

    if ((svcGetThreadId(&sp0, data_00b14b58) >> 0x1F) != 0) {
        reportError();
    }
    return sp0;
}
