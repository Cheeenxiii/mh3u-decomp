#include "types.h"
#include "ptr.h"

extern s32 data_00b6e780;

void func_00aee354(u8 *arg0) {
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 0xC) = 0;
    LDP(s32, arg0, 0) = &data_00b6e780;
}
