/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_008b075c(u8 *arg0, s32 arg1);
void func_009192cc(u8 *arg0) {
    f32 var_s0;
    f32 var_s0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (LD(s32, LDP(void, arg0, 0xD5C), 0x70) & 0x8000) {
        temp_r0 = LDP(void, arg0, 0xD5C);
        if (func_008b075c(arg0, 2) != 0) {
            var_s0 = 10.0f;
        } else {
            var_s0 = 20.0f;
        }
        LD(f32, temp_r0 + 0x730, 4) = var_s0;
        LD(f32, temp_r0, 0x730) = var_s0;
        return;
    }
    temp_r0_2 = LDP(void, arg0, 0xD5C);
    if (func_008b075c(arg0, 2) != 0) {
        var_s0_2 = 15.0f;
    } else {
        var_s0_2 = 30.0f;
    }
    LD(f32, temp_r0_2 + 0x730, 4) = var_s0_2;
    LD(f32, temp_r0_2, 0x730) = var_s0_2;
}
