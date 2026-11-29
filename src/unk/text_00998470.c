#include "types.h"
#include "ptr.h"

void init_00998470(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x18) = 0;
    LD(s8, arg0, 0x18) = 0;
    LD(s32, arg0, 0x20) = 0;
    LD(s8, arg0, 0x20) = 0;
    LD(s32, arg0, 0x1C) = 0;
    LD(s8, arg0, 0x1E) = arg1;
    LD(s32, arg0, 0x14) = 0; LD(s32, arg0, 0x24) = 0;
}
