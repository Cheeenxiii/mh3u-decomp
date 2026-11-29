/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_006420b8(s32 arg0, f32 farg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x18);
    temp_r1 = LD(u8, temp_r0, 0xD5);
    if ((temp_r1 != 6) && (temp_r1 != 0x14)) {
        return;
    }
    if (LD(u8, temp_r0, 0xD6) == 1) {
        LD(f32, arg0 + 0x2018, 0x314) = farg0;
    }
}
