#include "types.h"
#include "ptr.h"

extern s32 data_00b6ce1c;

void func_0025a658(u8 *arg0) {
    LD(s32, arg0, 8) = 0xFF;
    LDP(s32, arg0, 0) = &data_00b6ce1c;
    LD(s32, arg0, 0xC) = 0xFF;
}
