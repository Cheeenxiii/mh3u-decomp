/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f0c30(u8 *arg0, s16 arg1, s32 arg2) {
    s32 var_r0;

    if ((arg2 != 0) || (var_r0 = (*(s32 (**)(u8 *, s16))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x38))(arg0, arg1), (var_r0 != 0))) {
        (*(s32 (**)(u8 *, s16))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x1C))(arg0, arg1);
        var_r0 = 1;
        (*(s16 *)((u8 *)(arg0) + 0x10)) = arg1;
    }
    return var_r0;
}
