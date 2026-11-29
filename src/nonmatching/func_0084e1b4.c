/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0084e1b4(s32 arg0) {
    u8 temp_r0;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r0 = LD(u8, temp_r1, 0x95E);
    if (temp_r0 & 1) {
        LD(u8, temp_r1, 0x95E) = (u8) (temp_r0 & ~1);
    }
}
