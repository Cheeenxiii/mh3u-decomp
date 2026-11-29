#include "types.h"
#include "ptr.h"

s32 func_00828ed0(s32 arg0) {
    return (LD(s32, LDP(void, arg0 + 0x1800, 0x248), 0x8C)) & 1;
}
