#include "types.h"
#include "ptr.h"

s32 testAndSetFlag(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x14);
    if (LD(u16, temp_r0, 0x5A20) != 0) {
        return 0;
    }
    LD(u16, temp_r0, 0x5A20) = 1U;
    return 1;
}
