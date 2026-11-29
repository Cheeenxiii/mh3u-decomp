/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00842824(s32 arg0);
s32 uEm042_vf81(u8 *self) {
    s32 var_r0;
    u8 *temp_r4;

    temp_r4 = self + 0x1800;
    if ((LD(u8, LDP(void, temp_r4, 0x248), 0xDC) != 4) || (var_r0 = func_00842824((s32) self), (var_r0 != 0))) {
        if (LD(f32, LDP(void, temp_r4, 0x248), 0x68) < 0.0f) {
            return 0;
        }
        var_r0 = 1;

        return var_r0;
    }
    return var_r0;
}
