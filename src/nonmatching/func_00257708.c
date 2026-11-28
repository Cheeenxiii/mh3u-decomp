/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00257708(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    f32 temp_f0;

    temp_r0 = *(s32 *)(arg0 + 0x14);
    if (temp_r0 == 0) {
        temp_f0 = *(f32 *)((u8 *)0 + 0x0);
    } else {
        temp_r0 += 0x1D8;
        if (temp_r0 == 0) {
            temp_f0 = *(f32 *)((u8 *)0 + 0x0);
        } else {
            temp_r0 += 0x360;
            if (arg1 == 0) {
                temp_f0 = *(f32 *)(temp_r0 + 0x54);
            } else {
                temp_f0 = *(f32 *)(temp_r0 + 0x58);
            }
        }
    }
}
