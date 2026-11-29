#include "types.h"
#include "ptr.h"

s32 isGaugeFull(s32 arg0, f32 farg0) {
    f32 var_s1;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    var_s1 = LD(f32, temp_r0, 0x120);
    if (LD(s32, temp_r0, 0x11C) == 1) {
        temp_r1 = LD(u8, temp_r0, 0xDC);
        if ((temp_r1 != 1) && (temp_r1 != 2)) {

        } else {
            var_s1 += farg0 * (LD(f32, temp_r0, 0x90) * LD(f32, temp_r0 + 0x90, 4));
        }
    }
    if (LD(f32, temp_r0, 0x3C) <= var_s1) {
        LD(f32, temp_r0, 0x3C) = var_s1;
        return 1;
    }
    return 0;
}

s8 func_00839598(s32 arg0) {
    return (LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0xEF));
}
