/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003dca50();

void uIDMakeCharacter_clampMakeCount(u8 *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x5F0));
    if (temp_r1 > 0x32) {
        temp_r1 = 0x32;
    } else if (temp_r1 < 0) {
        temp_r1 = 0;
        (*(s32 *)((u8 *)(arg0) + 0x5F0)) = temp_r1;
        func_003dca50();
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x5F0)) = temp_r1;
    func_003dca50();
}
