/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00366c08();
void uIDCommonPauch_setFlag(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn35(u8 *);
s32 func_00530ba4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 temp_s16;
    f32 temp_s17;
    u8 *var_r0;

    temp_s16 = LD(f32, &arg4, 0);
    temp_s17 = LD(f32, &arg4, 4);
    var_r0 = LDP(u8, arg0, 0x84);
    if (var_r0 != NULL) {
        VCALL(var_r0, 0x35, VFn35)(var_r0);
        LD(s32, LDP(u8, arg0, 0x84), 0x480) = 0x100;
        uIDCommonPauch_setFlag(LDP(u8, arg0, 0x84), 0x100, 1);
        var_r0 = (u8 *) func_00366c08((s32) (LDP(u8, arg0, 0x84)), arg1, arg2, arg3, temp_s16, temp_s17);
    }
    return (s32) var_r0;
}
