/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00257054(u8 *arg0, s32 arg1, s32 arg2) {
    f32 var_s0;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x14);
    if (temp_r0 != NULL) {
        var_s0 = 50.0f;
        if (arg1 != 0x1A) {
            if (arg1 != 0x1B) {
                var_s0 = 16.0f;
            }
        } else if (arg2 == 2) {
            var_s0 = 25.0f;
        }
        LD(f32, temp_r0, 0x34) = var_s0;
    }
}
