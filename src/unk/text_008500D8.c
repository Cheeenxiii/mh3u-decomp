#include "types.h"
#include "ptr.h"

void func_008500d8(s32 arg0) {
    LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0x383) = 1;
}
