#include "types.h"
#include "ptr.h"

s32 func_008b17d0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 2) == 6) && (LD(s32, temp_r0 + 0x1400, 0x114) == 0x19)) {
        return 1;
    }
    return 0;
}
