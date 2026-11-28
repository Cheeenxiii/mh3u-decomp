#include "types.h"

s32 func_004e7d78();
s32 func_005380f8(s32 *);

void func_00537968(u8 *arg0, s8 arg1) {
    s32 sp0;

    (*(s8 *)((u8 *)(arg0) + 0x1A9)) = arg1;
    sp0 = func_004e7d78();
    func_005380f8(&sp0);
}
