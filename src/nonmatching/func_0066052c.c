/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00590c80(s32, s32);
extern s16 data_00b09b06[];
extern s32 data_00c3b978;

s32 func_0066052c(u8 *arg0) {
    s16 temp_r4;
    s32 temp_r0;
    s32 temp_r1;

    temp_r4 = data_00b09b06[(*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x2E9)) * 3];
    temp_r0 = func_00590c80(data_00c3b978, 1);
    temp_r1 = (u32) temp_r0 / 100;
    if ((s32) (temp_r0 + temp_r1 * -0x64) < (s32) temp_r4) {
        return 1;
    }
    return 0;
}
