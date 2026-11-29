/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_007c0f74(u8 *self, s8 *arg1, s8 *arg2) {
    if ((LD(u8, LDP(void, self, 0x1A48), 3) == 0x2C) && (LD(u8, self + 0x1000 + 0xE70, 0x7C) == 1)) {
        *arg1 = 1;
        *arg2 = 0x11;
    }
}
