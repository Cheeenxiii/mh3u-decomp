#include "types.h"
#include "ptr.h"

s32 func_0082f718();

void uEm004_vf69(u8 *arg0) {
    u8 *temp_r0;

    if (func_0082f718() == 0x70) {
        temp_r0 = LDP(void, arg0, 0x1A48);
        if ((LD(u8, temp_r0, 0xDF) == 0xA) && (LD(u8, temp_r0, 0xE0) == 0x9E)) {
            LD(s32, arg0 + 0x1C00, 0x298) = 0;
            LD(s32, arg0 + 0x1000, 0xEA0) = 0;
            LD(s32, arg0 + 0x1C00, 0x29C) = 0;
        }
    }
}
