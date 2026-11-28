/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00ac0ce8(s32, s32);

void func_00989b04(u8 *arg1) {
    u8 *temp_r1;
    u8 *temp_r1_2;
    u32 temp_r0;

    temp_r1 = arg1 + 0xC04;
    temp_r1_2 = arg1 + 0xC08;
    func_00ac0ce8(0x208, 0);
    func_00ac0ce8(0x202, 0);
    temp_r0 = (*(u32 *)(temp_r1_2)) >> 2;
    (*(u32 *)(temp_r1_2)) = temp_r0;
    (*(s32 *)(temp_r1)) = (s32) ((*(s32 *)(temp_r1)) - (temp_r0 << 2));
    func_00ac0ce8(0x204, (s32)(arg1 + 0xC10));
    (*(u32 *)(arg1 + 0xC10)) = (*(u32 *)(arg1 + 0xC10)) >> 2;
    (*(u32 *)(arg1 + 0xC0C)) = (*(u32 *)(temp_r1_2));
}
