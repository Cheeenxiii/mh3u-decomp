/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 reportError();
s32 func_004e579c(s32);
u32 svcGetThreadPriority(s32 *, s32);
extern s32 data_00b14b14;

void getThreadPriority_004e5680(void) {
    s32 sp0;

    if ((svcGetThreadPriority(&sp0, data_00b14b14) >> 0x1F) != 0) {
        reportError();
    }
    func_004e579c(sp0);
}
