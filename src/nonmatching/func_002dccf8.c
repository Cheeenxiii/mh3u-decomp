/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002dccf8(s32 arg0, u32 arg1) {
    s8 temp_r0_2;
    u8 *temp_r0;

    if (arg1 < 4U) {
        temp_r0 = (u8 *) (arg0 + (arg1 * 0xD0));
        if (LD(u8, temp_r0, 0xC20) == 1) {
            temp_r0_2 = LD(s8, temp_r0, 0xC22);
            if ((temp_r0_2 & 2) && !(temp_r0_2 & 0x10)) {
                return 1;
            }
        }
    }
    return 0;
}
