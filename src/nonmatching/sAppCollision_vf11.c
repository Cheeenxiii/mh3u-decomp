/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00641410(s32 arg0, s32 arg1);
extern s32 data_00c42554;

s32 sAppCollision_vf11(u8 *self, s32 arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r1;

    temp_r3 = LD(s32, arg2, 0);
    var_r1 = LD(s32, arg2, 4);
    temp_r6 = temp_r3 & 0x40000000;
    temp_r7 = LD(s32, arg2 + 4, 8);
    if (var_r1 == 0) {
        var_r1 = 0x20;
    }
    temp_r5 = temp_r3 & ~0xC0000000;
    if ((var_r1 & LD(s32, self, 0x50A0)) && !(func_00641410(data_00c42554, (s32) (LD(u8, self, 0x50A4))) & ((u32) (temp_r7 << 0x10) >> 0x18))) {
        temp_r0 = temp_r5 & (arg1 & ~0xC0000000);
        if (temp_r6 != 0) {
            if (temp_r0 != 0) { } else {

                return 1;
            }

            return 0;
        }
        if (temp_r0 != -1) {

            return 0;
        }
        return 1;
    }
    return 0;
}
