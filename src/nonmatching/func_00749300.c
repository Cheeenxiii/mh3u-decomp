/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00836b24(u32 *param_1);
s32 func_00836b60(u32 a, u32 b);
s32 func_00841880(s32 arg0);
s32 setTarget_008399e4(s32, s32);
s32 func_0082fe88(s32, s32);

void func_00749300(s32 arg0) {
    s32 var_r0;

    if (func_00841880(arg0) == 0) {
        var_r0 = func_00836b60(8, 0x10);
        if (var_r0 != 0) {
            func_00836b24((u32 *)var_r0);
        }
        setTarget_008399e4(arg0, var_r0);
    }
    func_0082fe88(arg0, 2);
}
