#include "types.h"
#include "ptr.h"

s32 func_0036f578(u8 *arg0) {
    u8 *temp_r0;

    if (LD(s32, arg0, 0x3AC) != 0) {
        temp_r0 = LDP(void, arg0, 0x37C);
        if (temp_r0 != NULL) {
            if (LD(s32, temp_r0, 0x70) & 1) {
                return 1;
            }
            goto block_6;
        }
    }
block_6:
    return 0;
}
