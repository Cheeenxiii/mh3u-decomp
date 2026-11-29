#include "types.h"
#include "ptr.h"

s32 func_009bdb74(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0x45) == arg1) && (LD(u8, temp_r0, 0x47) == arg2)) {
        return 1;
    }
    return 0;
}
