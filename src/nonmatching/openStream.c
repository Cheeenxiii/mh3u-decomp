/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0056d098(s32, s32, s32, s32, s32);
s32 func_0056d0e8(s32, s32, s32, s32);
extern s32 data_00ca87f8;

void openStream(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u8 temp_r1;
    s32 tmp;

    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = 0;
    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x11));
    tmp = data_00ca87f8;
    if (temp_r1 == 2) {
        temp_r0_3 = func_0056d098(tmp, 0, 2, arg1, 0x10);
        (*(s32 *)((u8 *)(arg0) + 0x18)) = temp_r0_3;
        if (temp_r0_3 == 0) {
            temp_r0_4 = func_0056d098(tmp, 1, 2, arg1, 0x10);
            (*(s32 *)((u8 *)(arg0) + 0x18)) = temp_r0_4;
            (*(u8 *)((u8 *)(arg0) + 0x11)) = 3U;
            if (temp_r0_4 == 0) {
                (*(s32 *)((u8 *)(arg0) + 0x18)) = func_0056d0e8(tmp, 0, arg1, 0x10);
                (*(u8 *)((u8 *)(arg0) + 0x11)) = 1U;
            }
        }
    } else if (temp_r1 == 3) {
        temp_r0 = func_0056d098(tmp, 1, 2, arg1, 0x10);
        (*(s32 *)((u8 *)(arg0) + 0x18)) = temp_r0;
        if (temp_r0 == 0) {
            temp_r0_2 = func_0056d098(tmp, 0, 2, arg1, 0x10);
            (*(s32 *)((u8 *)(arg0) + 0x18)) = temp_r0_2;
            (*(u8 *)((u8 *)(arg0) + 0x11)) = 2U;
            if (temp_r0_2 == 0) {
                (*(s32 *)((u8 *)(arg0) + 0x18)) = func_0056d0e8(tmp, 0, arg1, 0x10);
                (*(u8 *)((u8 *)(arg0) + 0x11)) = 1U;
            }
        }
    } else {
        (*(s32 *)((u8 *)(arg0) + 0x18)) = func_0056d0e8(tmp, 0, arg1, 0x10);
    }
}
