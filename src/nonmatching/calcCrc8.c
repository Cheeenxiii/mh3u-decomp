/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void calcCrc8(u8 *arg0, s32 arg1, u32 arg2) {
    u32 var_r2;
    u8 *temp_ip;
    u8 *temp_r3;
    u8 *var_r1;
    u8 var_r3;
    u8 var_r4;

    var_r3 = *arg0;
    temp_ip = arg0 + 1;
    if (arg2 != 0) {
        var_r1 = (u8 *) (arg1 - 1);
        if (arg2 & 1) {
            var_r1 += 1;
            var_r3 = temp_ip[(u8) (var_r3 ^ *var_r1)];
        }
        var_r4 = LD(u8, var_r1, 1);
        var_r2 = arg2 >> 1;
        if (var_r2 != 0) {
            do {
                var_r1 += 2;
                temp_r3 = &temp_ip[(u8) (var_r3 ^ var_r4)];
                var_r4 = LD(u8, var_r1, 1);
                var_r2 -= 1;
                var_r3 = temp_ip[(u8) (*temp_r3 ^ LD(u8, var_r1, 0))];
            } while (var_r2 != 0);
        }
    }
    *arg0 = var_r3;
}
