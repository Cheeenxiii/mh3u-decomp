/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtScalableAllocator_vf46(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5) {
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x34));
    if (temp_r0 != NULL) {
        var_r0 = (*(u8 **)((u8 *)(temp_r0) + 4));
        if (var_r0 != NULL) {
loop_4:
            if (((*(s32 *)((u8 *)(var_r0) + 0xD0)) == (s32)arg0) && ((*(s32 *)((u8 *)(var_r0) + 0x20)) == arg1)) {
                if ((arg2 != -1) && ((*(s32 *)((u8 *)(var_r0) + 0x24)) != arg2)) {
                    goto block_12;
                }
                return (*(s32 (**)(u8 *, u8 *, s32, s32, f32))((u8 *)((*(u8 **)((u8 *)(arg0) + 0))) + 0x6C))(arg0, var_r0, arg3, arg4, arg5);
            }
block_12:
            var_r0 = (*(u8 *(**)(u8 *))((u8 *)((*(u8 **)((u8 *)(var_r0) + 0))) + 0x2C))(var_r0);
            if (var_r0 == NULL) {
                return 0;
            }
            goto loop_4;
        }
    }
    return 0;
}
