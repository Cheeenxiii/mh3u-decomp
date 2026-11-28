/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_00872e5c();
s32 release_00872edc(u8 *);
s32 findEntryIndex_00a12104(u8 *, u32, s32, s32);

s32 contains(u8 *arg0, s32 arg2, s32 arg3) {
    s32 var_r8;
    u32 var_r4;
    u8 *temp_r0;
    u8 *var_r1;
    u8 *var_r5;

    var_r8 = 0;
    lock_00872e5c();
    var_r5 = (*(void **)((u8 *)(arg0) + 0x9064));
    if (var_r5 != NULL) {
        do {
            var_r4 = 0;
loop_2:
            temp_r0 = (*(void **)((u8 *)(var_r5) + 0));
            var_r1 = (*(void **)((u8 *)(temp_r0) + 0x60));
            if (var_r1 != NULL) {
                var_r1 = (*(void **)((u8 *)(var_r1) + 8));
            }
            if ((u32) var_r1 > var_r4) {
                if (findEntryIndex_00a12104(temp_r0, (u32) var_r1, arg2, arg3) < 0) {
                    var_r4 += 1;
                    goto loop_2;
                }
                var_r8 = 1;
            }
            var_r5 = (*(void **)((u8 *)(var_r5) + 4));
        } while (var_r5 != NULL);
    }
    release_00872edc(arg0);
    return var_r8;
}
