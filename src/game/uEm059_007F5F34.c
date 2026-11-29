#include "types.h"
#include "ptr.h"

s32 func_007f5f34(u8 *self) {
    u8 *temp_r0;

    temp_r0 = LDP(void, self + 0x1800, 0x248);
    if ((LD(u8, temp_r0, 0xDF) == 0xD) && ((u32) (LD(u8, temp_r0, 0xE0) - 2) <= 8U)) {
        return 1;
    }
    return 0;
}
