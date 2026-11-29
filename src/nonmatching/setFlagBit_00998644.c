/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 setFlagBit_00998644(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 var_hi;
    u32 temp_r0_2;
    u8 *temp_r0;

    var_hi = arg2 > 0xFFFFU;
    temp_r0_2 = arg2 >> 5;
    if (arg2 != 0xFFFF) {
        var_hi = arg2 < 0x5FDU;
    }
    if (!var_hi) {
        return (s32) temp_r0_2;
    }
    if (temp_r0_2 >= 0x32U) {
        return (s32) temp_r0_2;
    }
    temp_r0 = (u8 *) (arg1 + (temp_r0_2 * 4));
    LD(s32, temp_r0, 0x60B4) = (s32) (LD(s32, temp_r0, 0x60B4) | (1 << (arg2 & 0x1F)));
    return (s32) (temp_r0 + 0x6000);
}
