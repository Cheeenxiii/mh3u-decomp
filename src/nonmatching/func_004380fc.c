/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097dff4(u32);
void func_0097e030(s32);

void func_004380fc(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    u8 *temp_r5;

    if (arg1 == 0) {
        return;
    }
    if (arg2 >= 0x20U) {
        return;
    }
    temp_r5 = (u8 *)arg0 + (arg2 * 4);
    temp_r0 = (*(s32 *)((u8 *)(temp_r5) + 0x358));
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_0097e030(temp_r0);
            (*(s32 *)((u8 *)(temp_r5) + 0x358)) = 0;
        }
        func_0097dff4(arg1);
        (*(s32 *)((u8 *)(temp_r5) + 0x358)) = arg1;
    }
}
