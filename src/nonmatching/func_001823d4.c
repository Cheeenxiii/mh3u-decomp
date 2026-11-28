/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 copyFrom_0018be2c(u8 *, s32);
s32 dispatchEvent_009fc718(s32, s32);

s32 func_001823d4(u8 *arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    u8 *temp_r4;

    temp_r4 = (*(void **)((u8 *)(arg1) + 0xD4));
    var_r0 = dispatchEvent_009fc718((*(s32 *)((u8 *)(temp_r4) + 0xE8)), arg3);
    if (var_r0 != 0) {
        (*(s8 *)((u8 *)(temp_r4) + 0xD0)) = 1;
        (*(s8 *)((u8 *)(temp_r4) + 0xD8)) = 1;
        copyFrom_0018be2c(temp_r4 + 0x74, arg2);
        var_r0 = 1;
    }
    return var_r0;
}
