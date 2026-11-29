#include "types.h"
#include "ptr.h"

s32 func_0065ea18(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0x15) == 1) && (LD(u16, temp_r0, 0x16) == 0x7B)) {
        if (LD(u8, temp_r0, 4) == 5) {
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}
