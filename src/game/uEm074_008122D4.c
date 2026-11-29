#include "types.h"

s32 func_008338b0(s32 arg0);
s32 func_008122d8(u8 *self, s32 arg1) {
    s32 var_r0;

    if (arg1 != 0) goto vg1; vg1b:;
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))) + 0xDC)) != 4) {
block_4:
        var_r0 = 0;
        return var_r0;
    }
    return 1;
 vg1: { {
        if (arg1 != 1) { } else {
            var_r0 = func_008338b0((s32) self);
            if (var_r0 != 0) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 1;
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return var_r0;
        }
        goto block_4;
    } } goto vg1b; }
