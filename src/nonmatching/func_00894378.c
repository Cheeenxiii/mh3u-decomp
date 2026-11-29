/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0057ab30(s32);
u8 func_00894d64(s32, u8 *);

s32 func_00894378(s32 arg1, u8 *arg2, u32 arg3) {
    u32 itemId = arg3;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r6;
    s32 var_sb;
    u8 var_r0;

    temp_r0 = func_00894d64(arg1, arg2);
    var_sb = 0;
    if (temp_r0 > 0) {
        var_r6 = 0;
        var_r4 = 0;
        do {
            if (*(u16 *)(arg2 + (var_r4 * 2) + 8) != 0) {
                var_r0 = *func_0057ab30(*(u16 *)(arg2 + (var_r4 * 2) + 8));
                if ((var_r0 == 0) || ((u32)var_r0 > 3U)) {
                    var_r0 = 1;
                }
                var_r6 += var_r0;
            }
            var_r4 += 1;
        } while (var_r4 < temp_r0);
        if (var_r6 <= temp_r0) {
            var_sb = temp_r0 - var_r6;
        }
    }
    return var_sb >= (s32)*func_0057ab30(itemId);
}
