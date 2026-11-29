#include "types.h"
#include "ptr.h"

extern P(u8) data_00c40728;

s32 func_0045ed34(void) {
    if (LD(s32, data_00c40728, 0x4E0) == 0) {
        LD(s8, data_00c40728, 0x15) = 0xC;
        return 0;
    }
    return 1;
}
