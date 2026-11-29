/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00194c68(u8 *self, s32 arg1);
typedef s32 VFn8(u8 *, s32);
void func_003e2824(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r4;
    u32 temp_r6;
    u8 *temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, arg0, 4);
    if (temp_r0 != NULL) {
        temp_r0_2 = LDP(void, temp_r0, 0x30);
        if (temp_r0_2 != NULL) {
            temp_r6 = LD(u32, temp_r0_2, 0xF8);
            var_r4 = 0;
            if (temp_r6 > 0U) {
                do {
                    temp_r0_3 = func_00194c68(LDP(u8, LDP(void, arg0, 4), 0x30), var_r4);
                    temp_r1 = LD(s32, arg0, 8);
                    if ((temp_r1 < 0) || (temp_r1 == ((u32) (LD(s32, temp_r0_3, 0x18) * 2) >> 0x18))) {
                        VCALL(temp_r0_3, 0x8, VFn8)(temp_r0_3, arg1);
                    }
                    var_r4 += 1;
                } while ((u32) var_r4 < temp_r6);
            }
        }
    }
}
