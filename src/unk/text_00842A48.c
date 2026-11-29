#include "types.h"
#include "ptr.h"

s32 func_00842a48(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    if ((LD(u8, temp_r0, 0xDF) == 0xA) && ((u32) (LD(u8, temp_r0, 0xE0) - 0x58) <= 0x1FU)) {
        return 1;
    }
    return 0;
}
