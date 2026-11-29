#include "types.h"
#include "ptr.h"

s32 func_005979d0(u8 *arg0) {
    if ((LD(u8, arg0, 0x2C) != 0) && ((u32) (LD(u8, arg0, 0x14)) < 2U)) {
        return 1;
    }
    return 0;
}

void func_005979f4(void *self, u8 *arg1) {
    LD(s8, arg1, 0x1E) = 3;
    LD(s8, arg1, 1) = 0;
    LD(s16, arg1, 0x2A) = 0;
    LD(s16, arg1, 0x2C) = 0;
    LD(s8, arg1, 0x24) = 0;
    LD(s8, arg1, 0x26) = 0;
    LD(s8, arg1, 0x2A2) = 0x1E;
    LD(s8, arg1, 0x2A4) = 0;
}
