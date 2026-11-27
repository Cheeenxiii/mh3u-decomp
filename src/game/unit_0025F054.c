#include "types.h"

void uConstraint_cConstraint_vf6(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 4));
    if (var_r4 != NULL) {
        do {
            (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x5C))(var_r4, arg1, arg2);
            var_r4 = (*(void **)((u8 *)(var_r4) + 0x3C));
        } while (var_r4 != NULL);
    }
}
