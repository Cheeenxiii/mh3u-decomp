#include "types.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start();

void sID_IDStaffroll_startStaffroll_0052da48(u8 *arg0) {
    sID_IDStaffroll_start();
    if ((*(s32 *)((u8 *)(arg0) + 0xC4)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xC4)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x24, 0);
    }
    func_00528dc8(arg0, 4);
}

void sID_IDStaffroll_startStaffroll_0052da8c(u8 *arg0) {
    sID_IDStaffroll_start();
    if ((*(s32 *)((u8 *)(arg0) + 0xC8)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xC8)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x28, 0);
    }
    func_00528dc8(arg0, 4);
}
