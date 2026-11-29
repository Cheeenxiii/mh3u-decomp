#include "types.h"
#include "ptr.h"

s32 func_008ce1a0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0x3E) == 0xC) && (LD(u8, temp_r0 + 0x1400, 0x68) == 2)) {
        return 1;
    }
    return 0;
}
