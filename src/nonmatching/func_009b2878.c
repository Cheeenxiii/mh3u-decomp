/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_009b2878 (.L9b28a4). */

s32 func_009b563c(u8 *, s32);

u8 *func_009b2878(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xE4)) = arg1;
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xF8)) == 1) {
        func_009b563c(arg0, 0xA);
    }
    return arg0;
}
