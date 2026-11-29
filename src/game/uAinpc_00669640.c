#include "types.h"
#include "ptr.h"

s32 func_00669640(u8 *arg0) {
    if (LD(u8, LDP(void, arg0, 0xD5C), 0x62D) == 4) {
        return 1;
    }
    return 0;
}

s32 func_00669658(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0, 0xD5C), 0x62D);
    switch (temp_r0) {
    case 5:
    case 6:
        /* fallthrough */
    case 7:
        return 1;
    default:
        return 0;
    }
}
