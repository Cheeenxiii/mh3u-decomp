/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn3(u8 *);
s32 func_00a15c90(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    if ((LD(u8, arg0, 8) != 0) && ((temp_r0 = LDP(void, arg0, 4), (temp_r0 == NULL)) || (VCALL(temp_r0, 0x3, VFn3)(temp_r0) == 0) || ((LD(u8, arg0, 9) != 0) && (temp_r0_2 = LD(s32, LDP(void, arg0, 4), 4), (((u32) (temp_r0_2 << 0x16) >> 0x19) != 0x7F)) && ((u32) (temp_r0_2 & 7) >= 3U)))) {
        return 0;
    }
    return 1;
}
