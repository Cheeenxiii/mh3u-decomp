#include "types.h"
#include "ptr.h"

extern P(u8) data_00c42554;

s32 func_00828560(s32 arg0) {
    if (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xDB) == LD(u8, data_00c42554, 0xEE)) {
        return 1;
    }
    return 0;
}
