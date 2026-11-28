/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0057ab30(s32);
s32 func_00894d64();

/* name: countAvailableSlots */
s32 func_00894378(s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r6;
    s32 var_sb;
    u8 var_r0;

    temp_r0 = func_00894d64();
    var_sb = 0;
    if (temp_r0 > 0) {
        var_r6 = 0;
        var_r4 = 0;
        do {
            if ((*(u16 *)((u8 *)((arg1 + (var_r4 * 2))) + 8)) != 0) {
                var_r0 = *func_0057ab30(arg1 + (var_r4 * 2));
                if ((var_r0 == 0) || ((u32) var_r0 > 3U)) {
                    var_r0 = 1;
                }
                var_r6 += var_r0;
            }
            var_r4 += 1;
        } while (var_r4 < temp_r0);
        if (temp_r0 >= var_r6) {
            var_sb = temp_r0 - var_r6;
        }
    }
    if (var_sb >= (s32) *func_0057ab30(arg2)) {
        return 1;
    }
    return 0;
}
