#include "types.h"

u8 *func_005a1388(u8 *arg0, s32 arg1) {
    s32 var_r2;
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0xC));
    var_r2 = 0;
    if (var_r0 != NULL) {
loop_1:
        if (arg1 != var_r2) goto vg1; vg1b:;
    } else {
block_3:
        var_r0 = NULL;
    }
    return var_r0;
 vg1: { {
            var_r0 = (*(void **)((u8 *)(var_r0) + 0xC));
            var_r2 += 1;
            if (var_r0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        } } goto vg1b; }
