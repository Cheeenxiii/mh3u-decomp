#include "types.h"
#include "ptr.h"

s32 isDifferent(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((LD(s32, arg0, 4) != 0) && (LD(s32, arg0, 8) == arg1) && (LD(s32, arg0, 0xC) == arg2) && (LD(s32, arg0, 0x10) == arg3)) {
        return 0;
    }
    return 1;
}
