#include "types.h"
#include "ptr.h"

extern s32 data_00b67cf0;

void func_00871598(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &data_00b67cf0;
    LD(s32, arg0, 8) = 0;
    LD(s8, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
}
