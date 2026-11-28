/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002ad17c(s32, s32);
s32 func_00456734();
s32 func_00564810(s32, s32);
extern u8 *data_00c3b978;

void releaseObjects_002bfc78(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x17120));
    if (temp_r0 != 0) {
        func_00564810(temp_r0, 1);
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x17124));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 1);
        func_002ad17c((*(s32 *)((u8 *)(arg0) + 0x17124)), 1);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x170B8)) != 0) {
        func_00456734();
    }
    temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x170BC));
    if (temp_r0_3 != 0) {
        func_00564810(temp_r0_3, 1);
    }
    temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0_4 != 0) {
        func_00564810(temp_r0_4, 1);
    }
    (*(s8 *)((u8 *)(data_00c3b978) + 0x388)) = 5;
}
