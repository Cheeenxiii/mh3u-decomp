/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0041576c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 var_r1;
    s32 temp_r1;
    u32 temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = LDP(void, arg0, 0x14);
    if (temp_r0 != NULL) {
        temp_r0_2 = LDP(void, temp_r0, 0x60);
        if (temp_r0_2 != NULL) {
            temp_r1 = 1 << arg2;
            temp_r0_3 = (u8 *) (LD(s32, temp_r0_2, 0xE18) + (arg1 * 0xB4) + 0x7400 + 0x74);
            temp_r2 = LD(u32, temp_r0_3, 0xB0);
            if (arg3 != 0) {
                var_r1 = temp_r1 | (temp_r2 >> 0x10);
            } else {
                var_r1 = (temp_r2 >> 0x10) & ~temp_r1;
            }
            LD(s16, temp_r0_3, 0xB2) = var_r1;
        }
    }
}
