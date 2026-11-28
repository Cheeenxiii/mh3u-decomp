#include "types.h"

s8 func_0087635c(u32);

void func_003c7814(u8 *arg0) {
    s32 *temp_r0;
    s8 var_r0;

    temp_r0 = (*(s32 **)((u8 *)(arg0) + 0x30));
    if (temp_r0 == NULL) {
        var_r0 = 8;
    } else {
        var_r0 = func_0087635c((u32) (*temp_r0 << 0x10) >> 0x18);
    }
    (*(s8 *)((u8 *)(arg0) + 0x41)) = var_r0;
}
