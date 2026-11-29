/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a37614(s32 arg0, u8 *);
void func_0084fe88(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r4;

    if (func_00a37614(arg0, temp_r4) != 0) {
        temp_r4 = (u8 *) (arg0 + 0x1800);
        LD(f32, LDP(void, temp_r4, 0x248), 0xA34) = 7200.0f;
        temp_r0 = LDP(void, temp_r4, 0x248);
        LD(u8, temp_r0, 0xC26) = (u8) (LD(u8, temp_r0, 0xC26) | 0x40);
    }
}
