/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_001e36fc(s32 arg0, s32 arg1);
s32 init_001e3694(s32 arg0);
void setState_001e32cc(u8 *arg0, u8 *arg1, s32 arg2);
s32 sUnit_addBottom(s32, s32, u8 *);
extern s32 data_00ca898c;

void printSystemLog(s32 arg0, u8 *arg1, u32 arg2) {
    s32 arg4;
    s32 arg5;
    s32 var_r5;
    u8 *temp_r0;

    if (arg2 > 2U) {
        return;
    }
    temp_r0 = func_001e36fc(0xC8, 0x10);
    if (temp_r0 == NULL) {
        var_r5 = 0;
    } else {
        var_r5 = init_001e3694((s32) temp_r0);
    }
    setState_001e32cc((u8 *) var_r5, arg1, (s32) arg2);
    arg4 = 0;
    arg5 = 0;
    sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r5);
}
