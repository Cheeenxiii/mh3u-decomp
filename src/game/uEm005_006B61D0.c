#include "types.h"
#include "ptr.h"

s32 func_0082adb0();

s32 uEm005_vf60(s32 arg0, s32 arg1) {
    if ((arg1 == 0) && (func_0082adb0() != 0) && (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xDC) == 0)) {
        return 1;
    }
    return 0;
}
