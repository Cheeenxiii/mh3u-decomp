/* Not matching yet: equivalent code, a few instructions differ. */
/* name: cDraw_setLayer */
#include "types.h"

s32 func_00659070(u8 *arg0);
void func_00669fd0(u8 *arg0);
s32 uPlayer_startMotion_006486c0(u8 *, s32, s32, s32);

void func_00671cc0(u8 *arg0, s8 arg1) {
    s32 var_r2;
    u8 *temp_r5;

    if (func_00659070(arg0) == 0) {
        return;
    }
    if (arg1 == 2) {
        var_r2 = 1;
    }
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x14)) = arg1;
    temp_r5 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (arg1 == 2) {
        (*(s8 *)((u8 *)(temp_r5) + 0x18)) = (s8)var_r2;
    } else {
        var_r2 = 0;
        (*(s8 *)((u8 *)(temp_r5) + 0x18)) = 1;
    }
    uPlayer_startMotion_006486c0(arg0, 0, var_r2, 0);
    func_00669fd0(arg0);
}
