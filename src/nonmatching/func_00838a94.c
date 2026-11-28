/* Not matching yet: equivalent code, a few instructions differ. */
/* name: addDamage */
#include "types.h"

s32 uEnemy_calcDamage(s32, s32, s32, s32);
s32 uEnemy_getTargetIndex(s32, s32);

void func_00838a94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;
    u8 *temp_r5;

    temp_r0 = uEnemy_calcDamage(arg0, arg2, arg3, 1);
    temp_r5 = (u8 *)arg0 + 0x1a48;
    temp_r2 = *(s32 *)temp_r5;
    *(u16 *)(temp_r2 + (arg1 * 2) + 0x82C) = *(u16 *)(temp_r2 + (arg1 * 2) + 0x82C) + temp_r0;
    temp_r0_2 = uEnemy_getTargetIndex(arg0, 0x7F);
    if (temp_r0_2 != -1) {
        temp_r0_3 = *(s32 *)temp_r5 + (temp_r0_2 * 0x10);
        *(u16 *)(temp_r0_3 + (arg1 * 2) + 0x83C) = *(u16 *)(temp_r0_3 + (arg1 * 2) + 0x83C) + temp_r0;
    }
}
