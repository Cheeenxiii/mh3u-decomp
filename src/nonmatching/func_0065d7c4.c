/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0065d7c4(s32 arg0, s32 arg1) {
    s16 var_r0;
    u32 var_r2;
    u8 *temp_ip;

    var_r0 = 0;
    var_r2 = 0;
    do {
        temp_ip = (u8 *) (arg0 + (var_r2 * 4));
        if (LD(u16, temp_ip, 0x113A) == arg1) {
            var_r0 = (s16) (var_r0 + LD(u16, temp_ip, 0x113C));
        }
        var_r2 += 1;
    } while (var_r2 < 8U);
    return (s32) var_r0;
}
