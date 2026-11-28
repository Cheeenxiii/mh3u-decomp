/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rLtSoundSourceADPCM_vf21(u8 *arg0) {
    s32 temp_r6;
    u32 temp_r5;
    u32 temp;

    temp = *(u32 *)(arg0 + 0x80);
    temp_r5 = ((0x49249249 + temp * 0x49249249) >> 0x20) >> 2;
    temp_r5 = temp_r5 * 8;
    temp_r6 = (*(s32 (**)(u8 *))((u8 *)((*(void **)(arg0 + 0))) + 0x5C))(arg0);
    temp_r5 = (temp_r5 >> 8) << 8;
    return (temp_r5 * (*(s32 (**)(u8 *))((u8 *)((*(void **)(arg0 + 0))) + 0x50))(arg0)) + temp_r6;
}
