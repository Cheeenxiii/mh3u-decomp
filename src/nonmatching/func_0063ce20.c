/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_009dc11c(void);
u8 * func_009dc1a4(s32 arg0, s32 arg1);
void initState_009dbea8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void func_0063ce20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    if (func_009dc1a4(0x488, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009dc11c();
    }
    initState_009dbea8((u8 *) var_r4, arg1, arg2, arg3);
    sUnit_addBottom(data_00ca898c, 0xB, (u8 *) var_r4, 0, 0);
}
