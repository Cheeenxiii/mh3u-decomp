#include "types.h"
#include "ptr.h"

void resetState_005978e4(s32 arg0, u8 *arg1) {
    LD(s8, arg1, 0x1F) = 0;
    if (LD(u8, arg1, 0x12) != 0) {
        LD(s8, arg1, 0xF) = 0x1E;
    } else {
        LD(s8, arg1, 0xF) = 0;
        if (LD(u8, arg1, 0x17) == 1) {
            LD(s8, arg1, 0x1F) = 0x11;
        }
    }
    LD(s8, arg1, 0x15) = 2;
}

s32 isStateEqual(u8 *arg0, s32 arg1) {
    if ((LD(u8, arg0, 0x2C) != 0) && (LD(u8, arg0, 0x14) == 1) && (LD(s8, arg0, 0x32) == arg1)) {
        return 1;
    }
    return 0;
}
