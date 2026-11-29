#include "types.h"
#include "ptr.h"

void func_00850280(s32 arg0, s8 arg1) {
    LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0xD) = arg1;
}
