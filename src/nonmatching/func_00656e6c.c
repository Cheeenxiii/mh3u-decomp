/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00656e6c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0x530) == 1) && !(LD(u16, temp_r0, 0xC8) & 2) && (LD(f32, temp_r0 + 0x400, 0x134) > 0.0f)) {
        return 1;
    }
    return 0;
}
