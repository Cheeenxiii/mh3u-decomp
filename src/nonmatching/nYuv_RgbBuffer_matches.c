/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 nYuv_RgbBuffer_matches(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    u8 *temp_ip;

    temp_ip = LDP(void, arg0, 4);
    if ((temp_ip != NULL) && (LD(s32, arg0, 8) == arg1)) {
        temp_r0 = LD(s32, temp_ip, 0x1C);
        if (((u16) temp_r0 == arg2) && (((u32) (temp_r0 * 8) >> 0x13) == arg3)) {
            return 0;
        }
    }
    return 1;
}
