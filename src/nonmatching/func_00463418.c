/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003ebf4c(u8 *, void **, s32, s32, s32);
s32 func_004627c4();

void func_00463418(u8 *arg0, s32 arg2) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0 = func_004627c4();
    if (temp_r0 != 0) {
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x330));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x19C))(temp_r0_2, temp_r0, 0);
            func_003ebf4c(arg0, (*(void ***)((u8 *)(arg0) + 0x330)), temp_r0, arg2, 0);
            temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x330));
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_3) + 0x1A4))(temp_r0_3, temp_r0, 0);
        }
    }
}
