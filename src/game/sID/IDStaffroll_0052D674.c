#include "types.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start();

void sID_IDStaffroll_startStaffroll_0052d674(u8 *arg0) {
    sID_IDStaffroll_start();
    if ((*(s32 *)((u8 *)(arg0) + 0xD4)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xD4)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x30, 0);
    }
    func_00528dc8(arg0, 0);
}
