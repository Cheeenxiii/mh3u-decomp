#include "types.h"

s32 func_00503604(s32 *);

void func_0054ea24(u8 *arg0) {
    s32 sp0;
    s32 temp_r0;

    if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0) == 0) {
        temp_r0 = func_00503604(&sp0);
        if ((s32) (temp_r0 & 0x80000000) >= 0) {
            (*(s32 *)((u8 *)(arg0) + 0x30)) = sp0;
            return;
        }
        (*(s32 (**)(u8 *, s32, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x80010031, 0, temp_r0);
    }
}
