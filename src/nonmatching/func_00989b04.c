/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00ac0ce8(s32 arg0, s32 arg1);
void func_00989b04(s32 arg0, u8 *arg1) {
    u32 temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1 = arg1 + 0xC00;
    func_00ac0ce8(0x208, (s32) (temp_r1 + 4));
    temp_r1_2 = arg1 + 0xC00;
    func_00ac0ce8(0x202, (s32) (temp_r1_2 + 8));
    temp_r0 = (u32) (LD(u32, temp_r1_2, 8)) >> 2;
    LD(u32, temp_r1_2, 8) = temp_r0;
    LD(s32, temp_r1, 4) = (s32) (LD(s32, temp_r1, 4) - (temp_r0 * 4));
    func_00ac0ce8(0x204, (s32) (arg1 + 0xC10));
    LD(u32, arg1, 0xC10) = (u32) ((u32) (LD(u32, arg1, 0xC10)) >> 2);
    LD(u32, arg1, 0xC0C) = (u32) (LD(u32, temp_r1_2, 8));
}
