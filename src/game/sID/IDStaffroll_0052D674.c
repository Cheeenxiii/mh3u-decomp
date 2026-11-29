#include "types.h"
#include "ptr.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start();

typedef s32 VFnA(u8 *, s32, s32);
void sID_IDStaffroll_startStaffroll_0052d674(u8 *arg0) {
    sID_IDStaffroll_start();
    if (LD(s32, arg0, 0xD4) == 0) {
        LD(s32, arg0, 0xD4) = VCALL(arg0, 0xA, VFnA)(arg0, 0x30, 0);
    }
    func_00528dc8(arg0, 0);
}
