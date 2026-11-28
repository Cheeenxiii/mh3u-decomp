/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b00a28;

void func_005ae0dc(u32 arg0) {
    u8 var_r0;

    var_r0 = 0;
    if ((u32) (*(u16 *)((u8 *)(&data_00b00a28) + 2)) <= arg0) {
loop_1:
        var_r0 += 1;
        if (((u32) var_r0 < 5U) && ((u32) (var_r0 + 1) < 6U)) {
            if (arg0 < (u32) (*(u16 *)((u8 *)((&data_00b00a28 + (var_r0 * 2))) + 2))) {

            } else {
                goto loop_1;
            }
        }
    }
}
