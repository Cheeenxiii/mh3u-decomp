/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 calcAngle_00584cd8();
s32 func_006660f8(u8 *arg0, u32 arg1) {
    s32 temp_r1;
    u16 temp_r0;

    temp_r1 = LD(s32, arg0, 0xD5C);
    temp_r0 = (u16) (LD(s32, LDP(void, arg0 + 0xC00, 0x15C), 0x44) - calcAngle_00584cd8(temp_r1 + 0x20, temp_r1 + 0x78));
    if (((u32) (u16) (0 - arg1) >= (u32) temp_r0) && ((u32) temp_r0 >= arg1)) {
        return 0;
    }
    return 1;
}
