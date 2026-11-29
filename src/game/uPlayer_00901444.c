#include "types.h"
#include "ptr.h"

s32 func_00901444(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0x3E) == 8) || ((s32) (LD(s16, temp_r0, 0x638)) <= 0) || (LD(u8, temp_r0, 2) != 8) || ((LD(u8, temp_r0, 0x58) != 0) && (LD(u8, temp_r0, 0xBB1) != 0))) {
        return 0;
    }
    return 1;
}
