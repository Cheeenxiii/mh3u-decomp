#include "types.h"
#include "ptr.h"

s32 func_00a38cd4(u8 *arg0) {
    if ((LD(u8, arg0, 0x4C) != 0) || (((LD(u8, arg0, 0x14) != 4) || (LD(u8, arg0 + (LD(u8, arg0, 0x15) * 8), 0x29) != 1)) && ((LD(u8, arg0, 0x4E) != 1) || (LD(u8, arg0 + (LD(u8, arg0, 0x4F) << 5), 0x51) != 3)))) {
        return 0;
    }
    return 1;
}
