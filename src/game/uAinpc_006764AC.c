#include "types.h"
#include "ptr.h"

s32 func_006764ac(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0) != 0) && (LD(u8, temp_r0, 0x15) == 5) && (LD(u16, temp_r0, 0x16) == 2)) {
        return 1;
    }
    return 0;
}
