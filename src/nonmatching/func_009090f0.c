/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_009090f0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0xD5C) + 0x400;
    LD(f32, temp_r0 + 0x2C4, 4) = 300.0f;
    LD(f32, temp_r0, 0x2C4) = 300.0f;
}
