/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0084c3b0(s32, s32, s32);
void func_0084fd14(s32, s32, s32);
void func_00a37590(s32);

void func_007e1af8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0;

    func_00a37590(arg0);
    temp_r0 = func_0084c3b0(arg0, arg0, arg2);
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 8));
        if (temp_r0_2 != 0) {
            temp_r0_3 = (u8 *)(temp_r0_2 + (arg3 * 8));
            if (temp_r0_3 != NULL) {
                func_0084fd14(arg0, *temp_r0_3 | (arg2 << 8), arg1);
            }
        }
    }
}
