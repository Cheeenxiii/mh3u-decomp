/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 reportError();
u32 svcWaitSynchronizationN(s32 *, s32 *, s32, s32, s32, s32);

void waitEvent_0086b964(u8 *arg0) {
    s32 sp8;
    s32 spC;

    if ((*(u8 *)((u8 *)(arg0) + 0x198)) != 0) {
        sp8 = (*(s32 *)((u8 *)(arg0) + 0x19C));
        if ((svcWaitSynchronizationN(&spC, &sp8, 1, 0, -1, -1) >> 0x1F) != 0) {
            reportError();
        }
        (*(u8 *)((u8 *)(arg0) + 0x198)) = 0U;
    }
}
