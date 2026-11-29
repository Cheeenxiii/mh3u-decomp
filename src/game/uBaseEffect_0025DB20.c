#include "types.h"

void func_0097e030(s32 arg0);
s32 uCoord_dtor_0068620c(s32 arg0);
extern s32 data_00b4fe34;

s32 uBaseEffect_dtor_0025db20(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xF4));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4fe34;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        (*(s32 *)((u8 *)(arg0) + 0xF4)) = 0;
    }
    return uCoord_dtor_0068620c((s32) arg0);
}
