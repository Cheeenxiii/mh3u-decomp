/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0075c3f0(u8 *self, u8 *arg1, u8 *arg2) {
    u8 *temp_r0;

    if ((*arg1 == 0) && (*arg2 == 4)) {
        temp_r0 = LDP(void, self + 0x1800, 0x248);
        if (((LD(f32, temp_r0, 0x124) + -100.0f) <= LD(f32, temp_r0, 0x3C)) && (LD(u8, self + 0x1C00, 0x26C) != 0)) {
            *arg1 = 5;
            *arg2 = 0xF;
        }
    }
}
