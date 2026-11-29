/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_0083db3c(u8 *self);
s32 isInRange_00839f44(u8 *arg0, f32 farg0) {
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x1800;
    if (LD(u16, LDP(void, temp_r4, 0x248), 0x140) & 1) {
        temp_r0 = LDP(void, temp_r4, 0x248);
        if (((LD(f32, temp_r0, 0x124) - (farg0 * func_0083db3c(arg0))) <= LD(f32, temp_r0, 0x3C))) { } else {
            return 0;
        }
    }
    return 1;
}
