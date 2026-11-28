/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setString_0093a748(u8 *, s32);
s32 func_0097dff4();
s32 func_0097e030();

s32 func_0015dbc4(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x68));
    if (temp_r0 == arg1) {
        return temp_r0;
    }
    if (temp_r0 != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x68)) = arg1;
    if (arg1 == 0) {
        return arg1;
    }
    func_0097dff4();
    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x68));
    if (var_r0 != 0) {
        var_r0 = setString_0093a748(arg0 + 0x64, var_r0 + 8);
    }
    return var_r0;
}
