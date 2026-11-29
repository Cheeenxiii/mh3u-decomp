#include "types.h"
#include "ptr.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start();

typedef s32 VFnA(u8 *, s32, s32);
void sID_IDStaffroll_create(u8 *arg0) {
    sID_IDStaffroll_start();
    if (LD(s32, arg0, 0xC0) == 0) {
        LD(s32, arg0, 0xC0) = VCALL(arg0, 0xA, VFnA)(arg0, 9, 0);
    }
    if (LD(s32, arg0, 0x6C) == 0) {
        LD(s32, arg0, 0x6C) = VCALL(arg0, 0xA, VFnA)(arg0, 0xA, 0);
    }
    if (LD(s32, arg0, 0x9C) == 0) {
        LD(s32, arg0, 0x9C) = VCALL(arg0, 0xA, VFnA)(arg0, 0xF, 1);
    }
    func_00528dc8(arg0, 0);
}
