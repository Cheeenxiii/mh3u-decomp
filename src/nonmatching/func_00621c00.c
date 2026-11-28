/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_006228e8(s32, u8, u8);
extern s32 data_00b14b1e;
extern s32 data_00c9f3a4;

void func_00621c00(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    u32 temp_r1_2;
    u8 *temp_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x9C));
    func_006228e8(data_00c9f3a4, (u8) temp_r1, *((u8 *)&data_00b14b1e + (temp_r1 * 2) + arg1));
    temp_r0 = arg0 + (arg1 * 4);
    temp_r1_2 = (*(u32 *)((u8 *)(temp_r0) + 0xA0));
    if (temp_r1_2 < 0x1EU) {
        temp_r1_2 = temp_r1_2 + 1;
        (*(u32 *)((u8 *)(temp_r0) + 0xA0)) = temp_r1_2;
    }
}
