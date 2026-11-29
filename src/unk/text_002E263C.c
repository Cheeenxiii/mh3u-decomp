#include "types.h"
#include "ptr.h"

u32 func_002e263c(s32 arg0, s32 arg1) {
    s8 temp_r0;

    temp_r0 = LD(s8, arg0 + (arg1 * 0xD0), 0xC22);
    if ((temp_r0 & 2) == 0) {
        return 1U;
    }
    return (u32) (temp_r0 & 0x10) >> 4;
}
