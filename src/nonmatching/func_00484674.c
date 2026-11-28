/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_00484674 (._m2c_cc_15). */

s32 playSound(s32, s32);
s32 func_0047ff54(s32);
s32 func_00564810(s32, s32);

s32 func_00484674(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x170C4));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 1);
        func_0047ff54((*(s32 *)((u8 *)(arg0) + 0x170C4)));
        playSound((*(s32 *)((u8 *)(arg0) + 0x170C4)), 0);
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170C0));
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_00564810(temp_r0, 1);
    return (*(s32 *)((u8 *)(arg0) + 0x170C0));
}
