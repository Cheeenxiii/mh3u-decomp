/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0083d5e8(s32 arg0, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    LD(f32, temp_r0 + 0xC0, 4) = farg0;
    LD(f32, temp_r0, 0xC0) = farg0;
}
