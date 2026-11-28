#include "types.h"

s32 uCharacter_getJointPos(s32, s32, s32, s32);
s32 func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

void func_0084fd14(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 var_3;
    u8 var_a;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    var_3 = (*(u8 *)((u8 *)(temp_r0) + 3));
    var_a = (*(u8 *)((u8 *)(temp_r0) + 0xA));
    uCharacter_getJointPos(arg0, func_00a33b50(data_00c1bff8, var_3, var_a), arg1, arg2);
}
