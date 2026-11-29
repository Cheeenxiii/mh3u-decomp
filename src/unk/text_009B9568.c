#include "types.h"
#include "ptr.h"

s32 calcAngle_00584cd8(s32);



s32 func_009b9568(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, LDP(void, arg0, 0xD5C), 0x68);
    if ((LD(u16, temp_r0, 2) == 0x4) && (LD(u8, temp_r0, 4) == 0)) {
        return 1;
    }
    return 0;
}
