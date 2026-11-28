/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003e90dc(s32 *, s32, s32);

void func_0094bd5c(u8 *arg0, s32 arg2) {
    s32 temp_r5;
    s32 var_r4;
    void **temp_r0;

    temp_r5 = (*(s32 *)((u8 *)(arg0) + 4));
    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((temp_r5 + (var_r4 * 4))) + 0x874));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x14))(temp_r0, arg2, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
    func_003e90dc((*(s32 **)((u8 *)(arg0) + 4)) + 1, arg2, 1);
}
