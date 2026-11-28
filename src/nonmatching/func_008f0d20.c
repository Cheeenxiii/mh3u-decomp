/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_008f0d20 (.L8f0d54). */

u8 *func_008f0d20(u8 *arg0, s32 arg1) {
    s32 var_r3;

    if (arg1 != 0) {
        if (arg1 == 1) {
            var_r3 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6C)) | 0x200;
            goto block_5;
        }
    } else {
        var_r3 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6C)) | 0x10;
block_5:
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6C)) = var_r3;
    }
    return arg0;
}
