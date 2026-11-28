#include "types.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start();

void sID_IDStaffroll_create(u8 *arg0) {
    sID_IDStaffroll_start();
    if ((*(s32 *)((u8 *)(arg0) + 0xC0)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xC0)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 9, 0);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x6C)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x6C)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0xA, 0);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x9C)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x9C)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0xF, 1);
    }
    func_00528dc8(arg0, 0);
}
