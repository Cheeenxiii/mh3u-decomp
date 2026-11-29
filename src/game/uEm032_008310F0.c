#include "types.h"
#include "ptr.h"

void func_008310f0(s32 arg0) {
    LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0x7C9) = 1;
}

void func_00831108(s32 arg0) {
    LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0x7CA) = 1;
}
