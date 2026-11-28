/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00590c80(s32, s32);
extern s32 data_00c3b978;

void func_00672074(u8 *arg0) {
    s32 temp_r0;
    s8 var_r0;
    u8 *temp_r1;

    temp_r0 = func_00590c80(data_00c3b978, 1);
    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((s32) (temp_r0 + (((u32) MULTU_HI(0x51EB851F, temp_r0) >> 5) * -0x64)) < (s32) (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0x52C))) + 0x29))) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    (*(s8 *)((u8 *)(temp_r1) + 0x3AC)) = var_r0;
}
