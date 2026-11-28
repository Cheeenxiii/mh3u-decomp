/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSoundState */
#include "types.h"

s32 func_00107e88(s32, s32);
s32 func_0010ad38(s32, s32, s32);
extern s32 data_00cb9328;

void func_002321f8(s32 arg0) {
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0xC800;
    temp_r0 = (*(s32 *)((u8 *)(temp_r4) + 0x35C));
    switch ((*(s32 *)((u8 *)(&data_00cb9328) + 0xC))) {
    case 46:
    case 47:
block_10:
        var_r5 = 0x783C0;
        func_00107e88(temp_r0, 0x783C0);
        var_r0 = (*(s32 *)((u8 *)(temp_r4) + 0x35C));
        var_r1 = var_r0 + 0xA0500;
        break;
    case 44:
    case 45:
        goto block_10;
    default:
        var_r5 = 0x28140;
        func_00107e88(temp_r0 + 0x78000 + 0x3C0, 0x28140);
        temp_r1 = (*(s32 *)((u8 *)(temp_r4) + 0x35C));
        var_r0 = temp_r1 + 0x78000 + 0x3C0;
        var_r1 = temp_r1 + 0xA0500;
        break;
    }
    func_0010ad38(var_r0, var_r1, var_r5);
}
