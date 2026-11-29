#include "types.h"
#include "ptr.h"

void func_0053d050(u8 *arg0, s32 arg1, s32 arg2) {
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 1;
    LD(s32, arg0, 0x14) = 0;
    LD(s8, arg0, 0x18) = 0xFF;
    LD(s32, arg0, 4) = arg2;
    LD(s32, arg0 + 4, 4) = arg1;
}
