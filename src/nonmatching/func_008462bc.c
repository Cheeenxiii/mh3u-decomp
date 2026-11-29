/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a33b50(u8 *self, s32 arg1, s32 arg2);
extern P(u8) data_00c1bff8;

void func_008462bc(s32 arg0, u32 arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    if (arg1 >= 2U) {
        return;
    }
    temp_r5 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(u8, temp_r5, 0x248);
    LD(u8, temp_r0, 0x2C7) = (u8) (LD(u8, temp_r0, 0x2C7) | (1 << arg1));
    temp_r0_2 = LDP(u8, temp_r5, 0x248);
    *(LDP(u8, temp_r5, 0x248) + ((arg1 * 4) + 0x39C)) = (f32) *LDP(s16, (u8 *) func_00a33b50(data_00c1bff8, (s32) (LD(u8, temp_r0_2, 3)), (s32) (LD(u8, temp_r0_2, 0xA))), 0x58);
}
