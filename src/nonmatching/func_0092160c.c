/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uPlayer_startMotion_0091c0f4();
s32 func_0092160c(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    uPlayer_startMotion_0091c0f4(arg0, 0, 4, 0, 0);
    temp_r0_2 = LDP(void, arg0, 0xD5C);
    temp_r0 = temp_r0_2 + 0x580;
    LD(f32, temp_r0, 4) = 2.0f;
    LD(f32, temp_r0_2, 0x580) = 2.0f;
    return (s32) temp_r0;
}
