#include "types.h"
#include "ptr.h"

void func_005430ac(u8 *arg0, s16 arg1) {
    if (LD(s16, arg0, 0x16) != arg1) {
        LD(s16, arg0, 0x16) = arg1;
        LD(s16, arg0, 0x1A) = 1;
    }
}

void func_005430c8(u8 *arg0, s16 arg1) {
    if (LD(s16, arg0, 0x14) != arg1) {
        LD(s16, arg0, 0x14) = arg1;
        LD(s16, arg0, 0x1A) = 1;
    }
}

void func_005430e4(u8 *arg0, u16 arg1) {
    if (LD(u16, arg0, 0x18) != arg1) {
        LD(u16, arg0, 0x18) = arg1;
        LD(s16, arg0, 0x1A) = 1;
    }
}
