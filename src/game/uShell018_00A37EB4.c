#include "types.h"
#include "ptr.h"

extern P(u8) data_00c42554;

s32 func_00a37eb4(u8 *arg0) {
    if (LD(u8, LDP(void, arg0, 0x30), 8) != LD(u8, data_00c42554, 0xEE)) {
        return 0;
    }
    return 1;
}
