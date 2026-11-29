#include "types.h"
#include "ptr.h"

extern s32 data_00b71040;

void func_004f53a4(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b71040;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 1;
    LD(s32, arg0, 0x10) = 0;
}
