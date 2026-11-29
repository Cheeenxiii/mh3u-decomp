#include "types.h"
#include "ptr.h"

s32 func_0057a154();

void nYuv_RgbBuffer_release(u8 *arg0) {
    if (LD(s32, arg0, 4) != 0) {
        func_0057a154();
        LD(s32, arg0, 4) = 0;
    }
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    LD(s8, arg0, 0x10) = 1;
    LD(s8, arg0, 0x11) = 0;
    LD(s8, arg0, 0x12) = 1;
}
