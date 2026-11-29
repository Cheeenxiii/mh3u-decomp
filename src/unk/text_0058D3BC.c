#include "types.h"
#include "ptr.h"

extern s32 data_00b36648;
extern s32 data_00b73df4;

void func_0058d3bc(u8 *arg0) {
    LD(s32, arg0, 8) = 0;
    LDP(s32, arg0, 0) = &data_00b73df4;
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x18) = 0;
    LD(s32, arg0, 0x10) = 0;
    LD(s32, arg0, 0xC) = 0;
    LDP(s32, arg0, 4) = &data_00b36648;
}
