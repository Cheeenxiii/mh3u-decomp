#include "types.h"
#include "ptr.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start();

typedef s32 VFnA(u8 *, s32, s32);
void sID_IDStaffroll_startStaffroll_0052da48(u8 *arg0) {
    sID_IDStaffroll_start();
    if (LD(s32, arg0, 0xC4) == 0) {
        LD(s32, arg0, 0xC4) = VCALL(arg0, 0xA, VFnA)(arg0, 0x24, 0);
    }
    func_00528dc8(arg0, 4);
}

void sID_IDStaffroll_startStaffroll_0052da8c(u8 *arg0) {
    sID_IDStaffroll_start();
    if (LD(s32, arg0, 0xC8) == 0) {
        LD(s32, arg0, 0xC8) = VCALL(arg0, 0xA, VFnA)(arg0, 0x28, 0);
    }
    func_00528dc8(arg0, 4);
}
