#include "types.h"

s32 func_004e7d78(u8 *);
s32 func_005380f8(s32 *);
s32 func_004e72d0(u8 *);

void func_00537968(u8 *arg0, s8 arg1) {
    s32 sp0;
    u8 *p = arg0 + 4;
    *(s8 *)(p + 0x1A9) = arg1;
    sp0 = func_004e7d78(p);
    func_005380f8(&sp0);
}

s32 func_00537988(u8 *p) {
    return (func_004e72d0(p + 4) >> 0x1F) + 1;
}
