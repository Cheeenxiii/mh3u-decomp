/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00103798(s32);
s32 func_00103868();
s32 func_00103c08();
void func_004e8374(s32);
s32 func_004e85e8(u32);
u32 func_004e8634();
s8 func_004e9850();
extern s32 data_00ca8d8c;

s32 func_004e587c(void) {
    s32 temp_r0_2;
    u32 temp_r0;

    func_004e8374(0);
    if ((*(u8 *)((u8 *)(&data_00ca8d8c) + 0)) == 0) {
        temp_r0 = func_004e8634() >> 0x1F;
        if (temp_r0 == 0) {
            func_004e85e8(temp_r0);
            temp_r0_2 = func_00103c08() & 0x80000000;
            if (temp_r0_2 >= 0) {
                func_00103798(temp_r0_2);
                (*(s8 *)((u8 *)(&data_00ca8d8c) + 3)) = func_004e9850();
                func_00103868();
                (*(u8 *)((u8 *)(&data_00ca8d8c) + 0)) = 1U;
            }
        }
    }
    return 0;
}
