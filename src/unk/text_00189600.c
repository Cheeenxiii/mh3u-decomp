#include "types.h"
#include "ptr.h"

s32 func_00189600(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x5C)) <= arg1) { } else {
        return *(s32 *)(LD(s32, arg0, 0x68) + (arg1 * 4));
    }
    return 0;
}

void func_00189618(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 5) = arg1;
}
