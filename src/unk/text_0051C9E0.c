#include "types.h"
#include "ptr.h"

extern P(u8) data_00c1bcb0;

s32 func_0051c9e0(void) {
    if ((LD(s32, data_00c1bcb0, 0xD8) & 0x10000) && !(LD(s32, data_00c1bcb0, 0xD4) & 0x10000)) {
        return 1;
    }
    return 0;
}
