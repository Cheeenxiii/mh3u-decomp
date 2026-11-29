/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void checkFeatureFlags(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
u8 * func_009bef38(s32 arg0, s32 arg1);
s32 init_009beec4(void);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void func_0063c804(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    if (func_009bef38(0x438, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = init_009beec4();
    }
    checkFeatureFlags((u8 *) var_r4, arg1, arg2, arg3);
    sUnit_addBottom(data_00ca898c, 0xB, (u8 *) var_r4, 0, 0);
}
