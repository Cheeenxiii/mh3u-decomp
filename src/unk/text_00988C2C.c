#include "types.h"
#include "ptr.h"

void func_00988c2c(u8 *arg0, s8 arg1) {
    LD(s32, arg0, 0x64) = 0;
    LD(s32, arg0, 0x68) = 0;
    LD(s32, arg0, 0x6C) = 0;
    LD(s32, arg0, 0x70) = 0;
    LD(s32, arg0, 0x74) = 0;
    LD(s32, arg0, 0x78) = 0;
    LD(s32, arg0, 0x7C) = 0;
    LD(s8, arg0, 0x66) = 1;
    LD(s8, arg0, 0x74) = arg1;
}
