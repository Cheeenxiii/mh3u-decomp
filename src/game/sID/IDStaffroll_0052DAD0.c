#include "types.h"
#include "ptr.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start(u8 *);

typedef s32 VFnA(u8 *, s32, s32);
void func_0052dad0(u8 *arg0, s32 arg1) {
    s32 var_r5;

    sID_IDStaffroll_start(arg0);
    var_r5 = arg1;
    if (arg1 == 0) {
        var_r5 = 0x10;
    } else {
        var_r5 = 0x11;
    }
    if (LD(s32, arg0, 0x124) == 0) {
        LD(s32, arg0, 0x124) = VCALL(arg0, 0xA, VFnA)(arg0, 0xA, 5);
    }
    if (LD(s32, arg0, 0xB8) == 0) {
        LD(s32, arg0, 0xB8) = VCALL(arg0, 0xA, VFnA)(arg0, var_r5, 0);
    }
    if (LD(s32, arg0, 0x98) == 0) {
        LD(s32, arg0, 0x98) = VCALL(arg0, 0xA, VFnA)(arg0, 0xF, 0);
    }
    if (LD(s32, arg0, 0x9C) == 0) {
        LD(s32, arg0, 0x9C) = VCALL(arg0, 0xA, VFnA)(arg0, 0xF, 1);
    }
    func_00528dc8(arg0, 2);
}
