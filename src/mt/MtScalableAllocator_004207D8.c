#include "types.h"

void MtScalableAllocator_vf138(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r0;
    u8 *var_r4;
    s32 var_r3;

    temp_r0 = *(u8 **)(arg0 + 0x34);
    if (temp_r0 == NULL) {
        return;
    }
    var_r4 = *(u8 **)(temp_r0 + 4);
    if (var_r4 == NULL) {
        return;
    }
    do {
        if ((*(s32 *)(var_r4 + 0xD0) == (s32)arg0) && (*(s32 *)(var_r4 + 0x20) == arg1)
            && ((arg2 == -1) || (*(s32 *)(var_r4 + 0x24) == arg2))) {
            var_r3 = (arg4 != 0) ? (*(s32 *)(var_r4 + 0x28) >> 0x1F) + 1 : 0;
            (*(s32 (**)(u8 *, u8 *, s32, s32))(*(u8 **)arg0 + 0x54))(arg0, var_r4, arg3, var_r3);
        }
        var_r4 = (*(u8 *(**)(u8 *))(*(u8 **)var_r4 + 0x2C))(var_r4);
    } while (var_r4 != NULL);
}
