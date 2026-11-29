#include "types.h"
#include "ptr.h"

extern s32 data_00b50ff8;

void func_00ac9030(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    LD(s8, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
    LDP(s32, arg0, 0) = ((void *)0xb51018);
}
