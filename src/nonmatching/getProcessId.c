/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 svcGetProcessId(s32 *, s32);

s32 getProcessId(s32 arg0, s32 *arg1) {
    s32 sp0;

    svcGetProcessId(&sp0, *arg1);
    return arg0;
}
