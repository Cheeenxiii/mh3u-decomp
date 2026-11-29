/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008fe170(u8 *arg0) {

    f32 var_s0;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, arg0, 0xD5C);
    var_s0 = 999.0f;
    temp_r0_2 = temp_r0 + 0x570;

    if (!(((f32)(LD(f32, temp_r0, 0x570))) < 999.0f)) {
        LD(f32, temp_r0_2, 4) = 999.0f;
    } else {
        LD(f32, temp_r0_2, 4) = ((f32)(LD(f32, temp_r0, 0x570)));
        var_s0 = ((f32)(LD(f32, temp_r0, 0x570))) + *LDP(f32, temp_r0_2, 8);
    }
    LD(f32, temp_r0, 0x570) = var_s0;
}
