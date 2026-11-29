#include "types.h"
#include "ptr.h"

s32 calcAngle_00584cd8(s32);

s32 func_009b4c84(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, LDP(void, arg0, 0xD5C), 0x68);
    if ((LD(u16, temp_r0, 2) == 0x13) && (LD(u8, temp_r0, 4) == 0)) {
        return 1;
    }
    return 0;
}

s32 func_009b4ca8(u8 *arg0) {
    return calcAngle_00584cd8(LD(s32, arg0, 0xD5C) + 0x18) - LD(s32, LDP(void, arg0 + 0xC00, 0x15C), 0x3C);
}
