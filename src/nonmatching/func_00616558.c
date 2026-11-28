/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099a108(s32, s32, s32);
s32 func_0099d4e4(s32, s32, u16);
extern s32 data_00c43360;

s16 func_00616558(s32 arg1, s32 arg2) {
    s32 var_r2;
    s16 temp_r1;
    s32 var_r0;
    u8 *temp_r4;

    if (arg2 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    temp_r4 = (u8 *)func_0099a108(data_00c43360, data_00c43360 + 0x18, var_r2) + (arg1 * 4);
    var_r0 = func_0099d4e4(data_00c43360, data_00c43360 + 0x18, (*(u16 *)((u8 *)(temp_r4) + 0)));
    temp_r1 = (*(s16 *)((u8 *)(temp_r4) + 2));
    if ((s32) temp_r1 <= var_r0) {
        var_r0 = temp_r1;
    }
    return (s16) var_r0;
}
