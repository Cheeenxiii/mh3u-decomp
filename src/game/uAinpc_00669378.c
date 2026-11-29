#include "types.h"
#include "ptr.h"

s32 func_00669378(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0, 0xD5C), 0x62D);
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        return 0;
    }
    return 1;
}
