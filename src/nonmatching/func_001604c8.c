/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001d6148(s32 arg0);
u8 * func_001d61ac(s32 arg0, s32 arg1);
void setState_001d5db4(u8 *arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void func_001604c8(s32 arg0, s32 arg1) {
    s32 var_r4;
    u8 *temp_r0;

    temp_r0 = func_001d61ac(0xC0, 0x10);
    if (temp_r0 == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_001d6148((s32) temp_r0);
    }
    setState_001d5db4((u8 *) var_r4, arg1);
    sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r4, 0, 0);
}
