/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_009985ec(s32 arg0, s32 arg1, u8 *);
s32 func_00998f38(s32 arg0, s32 arg1);
s32 func_00999804();
s32 func_0099a050(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = LD(s32, arg0, 0x14);
    if (func_009985ec((s32) arg0, arg1, arg0) != 0) {
        return 0;
    }
    return func_00999804((s32) arg0, temp_r4 + 0x188, 0xFFFF & (func_00998f38((s32) arg0, temp_r4) * 0x64), arg1, arg2, arg3);
}
