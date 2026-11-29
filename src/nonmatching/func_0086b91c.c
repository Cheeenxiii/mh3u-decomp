/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00502270(u8 *arg0, f32 farg0);
void func_0086b91c(u8 *arg0, f32 farg0) {
    f32 var_s0;
    u8 *temp_r1;

    var_s0 = farg0;
    temp_r1 = LDP(void, arg0, 0x1A4);
    if ((var_s0 > 0.0f)) { } else {
        var_s0 = 0.0f;
    }
    LD(f32, arg0, 0x188) = var_s0;
    if ((temp_r1 != NULL) && (LD(u8, temp_r1, 0x114) != 0) && ((s32) (LD(s32, temp_r1, 0x88)) >= 0)) {
        func_00502270(LDP(u8, temp_r1, 0xC8), var_s0);
    }
}
