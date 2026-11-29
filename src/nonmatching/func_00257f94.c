/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s16 func_00257f94(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = LD(s32, arg0, 0x14);
    if (temp_r0_2 != 0) {
        temp_r0 = temp_r0_2 + 0x1D8;
        if (temp_r0 != 0) {
            return (LD(s16, temp_r0 + 0x460, 0x34));
        }
    }
    return 0;
}
