#include "types.h"
#include "ptr.h"

s32 func_00844100(s32 arg0) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0x941);
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        return 0;
    }
    return 1;
}
