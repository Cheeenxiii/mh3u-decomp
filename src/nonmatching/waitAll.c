/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 svcWaitSynchronizationN(s32, s32, s32, s8, s32, s32);

void waitAll(u8 *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;
    s32 temp_r4;
    s32 *temp_r1;

    var_r2 = 0;
    var_r3 = *(s32 *)(arg0 + 8);
    if (var_r3 > 0) {
        do {
            temp_r1 = (s32 *)(*(s32 *)(arg0 + 4));
            *(s32 *)(arg1 + (var_r2 * 4)) = *(s32 *)((u8 *)temp_r1 + (var_r2 * 4));
            var_r2 += 1;
        } while (*(s32 *)(arg0 + 8) > var_r2);
    }
    temp_r4 = *(s32 *)(arg0 + 0);
    svcWaitSynchronizationN(temp_r4, arg1, *(s32 *)(arg0 + 8), *(s8 *)(arg0 + 0xC), *(s32 *)(*(u8 **)(arg0 + 0x10)), *(s32 *)(*(u8 **)(arg0 + 0x10) + 4));
}
