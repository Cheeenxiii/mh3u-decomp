#include "types.h"

s32 func_002bf88c(u8 *);
s32 func_00456620();
s32 func_00564810(s32, s32);
extern u8 *data_00c3b978;

void uIDMakeCharacter_release_002bfd58(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u8 *temp_r0_5;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x17120));
    if (temp_r0 != 0) {
        func_00564810(temp_r0, 0);
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x17124));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 0);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x170B8)) != 0) {
        func_00456620();
    }
    temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x170BC));
    if (temp_r0_3 != 0) {
        func_00564810(temp_r0_3, 0);
    }
    temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0_4 != 0) {
        func_00564810(temp_r0_4, 0);
    }
    func_002bf88c(arg0);
    temp_r0_5 = data_00c3b978;
    (*(s8 *)((u8 *)(temp_r0_5) + 0x388)) = 0;
}
