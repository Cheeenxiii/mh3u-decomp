/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004843e4(s32, s32);
s32 func_00564810(s32, s32);

void func_002bfb1c(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170C0));
    if (temp_r0 == 0) {
        return;
    }
    func_00564810(temp_r0, 1);
    func_004843e4((*(s32 *)((u8 *)(arg0) + 0x170C0)), 1);
}
