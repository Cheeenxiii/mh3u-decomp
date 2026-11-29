#include "types.h"
#include "ptr.h"

void func_0086ea0c(void *arg0, s32 arg1, s8 arg2) {
    LD(s32, LDP(void, arg0, 0x30), 0x10) = arg1;
    LD(s8, LDP(void, arg0, 0x30), 9) = arg2;
}
