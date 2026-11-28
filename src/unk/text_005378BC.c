#include "types.h"

s32 func_004e63bc(s32, s32);
s32 func_00537ca4(s32 *);

s32 func_005378bc(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        return (*(s32 *)((u8 *)(arg0) + 0x214));
    }
    return (*(s32 *)((u8 *)(arg0) + 0x3C4));
}

void func_005378cc(s32 arg0, s32 arg1) {
    s32 sp0;

    sp0 = func_004e63bc(arg0 + 4, arg1 + 4);
    func_00537ca4(&sp0);
}
