/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

u8 func_00a3a0d8(u8 *arg0) {
    u8 temp_r0;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xD5C);
    if (!(!(LD(f32, temp_r1, 0x5E0) > 0.0f) && (LD(u8, data_00c3b978, 0x2E) == 0))) { } else {
        temp_r0 = LD(u8, temp_r1, 0x9A3);
        if (temp_r0 == 0) {
            return temp_r0;
        }
    }
    return 1U;
}
