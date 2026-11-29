#include "types.h"
#include "ptr.h"

typedef s32 VFn17(u8 *);
s32 func_00a161d8(u8 *arg0) {
    s32 temp_r4;

    temp_r4 = LD(s32, arg0, 0x78);
    return temp_r4 - VCALL(arg0, 0x17, VFn17)(arg0);
}
