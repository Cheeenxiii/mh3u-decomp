/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 insertRange(s32, u16, u16);

s32 removeNode_004fc9e0(s32 arg0, u8 *arg1) {
    s32 var_r0;
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg1) + 4));
    if (var_r4 != arg1) {
loop_1:
        var_r0 = insertRange(arg0, (*(u16 *)((u8 *)(var_r4) + 8)), (*(u16 *)((u8 *)(var_r4) + 0xA)));
        if (var_r0 != 0) {
            var_r4 = (*(void **)((u8 *)(var_r4) + 4));
            if (var_r4 == arg1) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_r0 = 1;
    }
    return var_r0;
}
