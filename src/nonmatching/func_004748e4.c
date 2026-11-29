/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a2e6d8(u8 *arg0);
void uPlayer_setTransform(s32 arg0, s32 arg1);
void func_004748e4(u8 *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_z;
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x1EC);
    if (temp_r0 == NULL) {
        return;
    }
    var_r0 = func_00a2e6d8(temp_r0);
    var_z = var_r0 == 0;
    if (var_r0 != 0) {
        var_r0 = (s32) (LDP(u8, arg0, 0x1EC));
        var_z = var_r0 == 0;
    } else {
        LDP(u8, arg0, 0x1EC) = (u8 *) var_r0;
    }
    if (var_z) {
        return;
    }
    uPlayer_setTransform(var_r0, arg1);
}
