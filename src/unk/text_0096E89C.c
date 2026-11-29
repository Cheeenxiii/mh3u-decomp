#include "types.h"
#include "ptr.h"

s32 reset_0096e834(u8 *);

u8 *init_0096e89c(u8 *arg0) {
    LD(s32, arg0, 0) = 0;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    LD(s8, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
    LD(s8, arg0, 0x30) = 0;
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x18) = 0;
    LD(s32, arg0, 0x1C) = 0;
    LD(s32, arg0, 0x20) = 0;
    LD(s32, arg0, 0x24) = 0;
    LD(s32, arg0, 0x34) = 0;
    LD(s32, arg0, 0x38) = 0;
    reset_0096e834(arg0);
    return arg0;
}
