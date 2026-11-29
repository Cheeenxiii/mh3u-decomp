/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0099a108(u8 *self, u8 *arg1, s32 arg2);
s32 func_0099d4e4(s32 arg0, s32 arg1, s32 arg2);
extern P(u8) data_00c43360;

s16 func_00616558(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r1;
    s32 var_r0;
    s32 var_r2;
    u8 *temp_r4;

    if (arg2 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    temp_r4 = func_0099a108(data_00c43360, data_00c43360 + 0x18, var_r2) + (arg1 * 4);
    var_r0 = func_0099d4e4((s32) data_00c43360, (s32) (data_00c43360 + 0x18), (s32) (LD(u16, temp_r4, 0)));
    temp_r1 = LD(s16, temp_r4, 2);
    if ((s32) temp_r1 <= var_r0) {
        var_r0 = (s32) temp_r1;
    }
    return (s16) var_r0;
}
