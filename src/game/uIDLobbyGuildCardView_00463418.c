#include "types.h"
#include "ptr.h"

s32 func_003ebf4c(u8 *, void **, s32, s32, s32);
s32 func_004627c4();

typedef s32 VFn67(void **, s32, s32);
void func_00463418(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0 = func_004627c4();
    if (temp_r0 != 0) {
        temp_r0_2 = LDP(void *, arg0, 0x330);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x67, VFn67)(temp_r0_2, temp_r0, 0);
            func_003ebf4c(arg0, LDP(void *, arg0, 0x330), temp_r0, arg2, 0);
            temp_r0_3 = LDP(void *, arg0, 0x330);
            VCALL(temp_r0_3, 0x69, VFn67)(temp_r0_3, temp_r0, 0);
        }
    }
}
