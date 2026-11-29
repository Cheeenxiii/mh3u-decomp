#include "types.h"
#include "ptr.h"

s32 func_0083582c(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    if ((LD(u8, temp_r0, 0) != 0) && ((u32) (LD(u8, temp_r0, 4)) < 2U)) {
        return 0;
    }
    return 1;
}
