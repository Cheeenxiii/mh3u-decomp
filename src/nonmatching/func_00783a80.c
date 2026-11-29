/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00783a80(u8 *self) {
    LD(s8, LDP(void, self, 0x1A48), 0xC49) = 0; LD(s8, self + 0x1C00, 0x26C) = 0;
}
