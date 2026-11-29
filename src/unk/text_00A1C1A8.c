#include "types.h"
#include "ptr.h"

s32 func_00a1c1a8(void **arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != NULL) {
        temp_r0_2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            goto block_5;
        }
        return 1;
    }
block_5:
    return 0;
}
