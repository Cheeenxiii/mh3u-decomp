/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00236790(s32, s32, s32, s32);

void func_0032b0a0(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = *(s32 *)(arg2 + 0);
    temp_r2 = *(s32 *)(arg2 + 4);
    temp_r0 = *(s32 *)(arg2 + 8);
    func_00236790((s32)(arg0 + 0x60), arg1, temp_r2, temp_r3);
    *(s32 *)(arg0 + 0x94) = temp_r0;
    *(s32 *)(arg0 + 0x90) = temp_r0;
    *(s32 *)(arg0 + 0xB0) = *(s32 *)(arg2 + 0x10);
    *(s32 *)(arg0 + 0xC) = *(s32 *)(arg0 + 0xC) | 0x08000000;
}
