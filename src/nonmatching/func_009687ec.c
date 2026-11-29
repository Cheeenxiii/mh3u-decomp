/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 getItemById(u8 *arg0, s32 arg1);
void func_009687ec(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x9000);
    temp_r0 = LDP(u8, temp_r4, 0xB50);
    if (temp_r0 != NULL) {
        temp_r0_2 = getItemById(temp_r0, arg1);
        if ((temp_r0_2 != 0) && ((temp_r0_2 + 0xC) != 0)) {
            temp_r0_3 = temp_r4 + 0xB50 + (LD(s32, temp_r0_2, 8) * 0x78) + 4;
            LD(s32, temp_r0_3, 4) = arg1;
            LD(f32, temp_r0_3, 0xC) = (f32) arg2;
            LD(s8, temp_r0_3, 8) = 1;
        }
    }
}
