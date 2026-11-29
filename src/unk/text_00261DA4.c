#include "types.h"
#include "ptr.h"

s32 func_00261da4(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0x30);
    if ((temp_r1 != NULL) && (LD(s32, temp_r1, 0xF0) != 0)) {
        if (LD(u8, arg0, 0x198) != 0) {
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}
