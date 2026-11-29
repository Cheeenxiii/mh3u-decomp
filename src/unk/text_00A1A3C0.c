#include "types.h"
#include "ptr.h"

s32 func_00a1a3c0(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x5C)) <= arg1) { } else {
        return *(s32 *)(LD(s32, arg0, 0x58) + (arg1 * 4));
    }
    return 0;
}

s32 func_00a1a3d8(u8 *arg0) {
    return (LD(s32, arg0, 0x5C));
}
