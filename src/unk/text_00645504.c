#include "types.h"
#include "ptr.h"

s32 func_00645504(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x18;
    if (LD(u8, temp_r0, 0x35) == 0) {
        return 0;
    }
    if (LD(u8, temp_r0, 0x85) == 0) {
        return 1;
    }
    return -1;
}
