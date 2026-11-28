/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_008462bc_unk0;
extern u8 *func_008462bc_unk1;

void func_008462bc(u8 *arg0, s32 arg1)
{
    u8 *temp_r5;
    u8 *temp_r0;
    s32 temp_r0_2;

    if ((u32)arg1 >= 2) {
        return;
    }

    temp_r5 = arg0 + 0x1A48;
    temp_r0 = *(u8 **)temp_r5;
    temp_r0[0x2C7] |= (1 << arg1);

    temp_r0 = *(u8 **)temp_r5;
    temp_r0_2 = (s32)*(u8 *)(temp_r0 + 3);
    temp_r0 = *(u8 **)func_008462bc_unk0;
    temp_r0 = *(u8 **)(temp_r0 + 0x58);
    temp_r0_2 = (s32)*(s16 *)temp_r0;
    *(f32 *)(*(u8 **)temp_r5 + 0x39C + (arg1 << 2)) = (f32)temp_r0_2;
}
