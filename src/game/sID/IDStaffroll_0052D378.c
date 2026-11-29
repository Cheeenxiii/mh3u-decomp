#include "types.h"
#include "ptr.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start();
s32 func_0058e194(s32);
extern s32 data_00c3b978;

typedef s32 VFnA(u8 *, s32, s32);
void sID_IDStaffroll_createResources(u8 *arg0) {
    sID_IDStaffroll_start();
    if (LD(s32, arg0, 0xBC) == 0) {
        LD(s32, arg0, 0xBC) = VCALL(arg0, 0xA, VFnA)(arg0, 0xB, 0);
    }
    if (LD(s32, arg0, 0x6C) == 0) {
        LD(s32, arg0, 0x6C) = VCALL(arg0, 0xA, VFnA)(arg0, 0xA, 0);
    }
    if (LD(s32, arg0, 0x9C) == 0) {
        LD(s32, arg0, 0x9C) = VCALL(arg0, 0xA, VFnA)(arg0, 0xF, 1);
    }
    if ((func_0058e194(data_00c3b978) == 0) && (LD(s32, arg0, 0xB4) == 0)) {
        LD(s32, arg0, 0xB4) = VCALL(arg0, 0xA, VFnA)(arg0, 0x18, 0);
    }
    if (LD(s32, arg0, 0x7C) == 0) {
        LD(s32, arg0, 0x7C) = VCALL(arg0, 0xA, VFnA)(arg0, 0xD, 0);
    }
    func_00528dc8(arg0, 0);
}

void func_0052d470(u8 *arg0) {
    sID_IDStaffroll_start();
    if (LD(s32, arg0, 0x104) == 0) {
        LD(s32, arg0, 0x104) = VCALL(arg0, 0xA, VFnA)(arg0, 0x49, 0);
    }
    func_00528dc8(arg0, 4);
}
