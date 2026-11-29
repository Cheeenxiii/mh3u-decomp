#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

s32 func_00a39894(u8 *arg0) {
    if ((LD(u8, data_00c3b978, 0x29) != 2) && (LD(u8, data_00c3b978, 0x28) != 3)) {
        if (LD(u8, LDP(void, arg0, 0xD5C), 0x3C) != LD(s8, data_00c3b978, 0x2B)) {
            return 0;
        }
        goto block_6;
    }
block_6:
    return 1;
}
