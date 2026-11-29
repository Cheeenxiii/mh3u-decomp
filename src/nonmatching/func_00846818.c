/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_00844cfc();
u8 * func_0084d3d0(u8 *self);
s64 func_00846818(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x1A48);
    return func_00844cfc((s32) arg0, arg1, LD(s32, func_0084d3d0(arg0), 0x50), 0, (temp_r0 + 0x800 + 0x21C), (temp_r0 + 0xA20), (s32) (LD(s16, temp_r0, 0xA1E)));
}
