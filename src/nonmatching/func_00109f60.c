/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00106fe0();
s32 func_001096cc();
u32 svcWaitSynchronizationN(s32 *, s32 *, s32, s32, s32, s32);
extern s32 data_00ca8cb0;

void func_00109f60(void) {
    s32 spC;
    s32 sp10;
    s32 sp14;

    sp14 = -1;
    sp10 = data_00ca8cb0;
    spC = sp14;
    if ((svcWaitSynchronizationN(&spC, &sp10, 1, 0, sp14, sp14) >> 0x1F) != 0) {
        func_001096cc();
    }
    func_00106fe0();
}
