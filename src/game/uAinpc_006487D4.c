#include "types.h"
#include "ptr.h"

extern P(u8) data_00c42554;

s32 func_006487d4(u8 *arg0) {
    if (LD(u8, LDP(void, arg0, 0xD5C), 0x54) == LD(u8, data_00c42554, 0xEE)) {
        return 1;
    }
    return 0;
}
