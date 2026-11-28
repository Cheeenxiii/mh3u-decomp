/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00283010(s32 *, void **, s32);
s32 loadResource_0028b720(s32, s32 *, s32, s32, f32);
s32 uSysIDLobby_vf20(s32 *);

s32 func_0028b948(s32 arg0, void **arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 sp8;
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (*(s32 (**)(void **))((u8 *)(*arg1) + 0x18))(arg1);
    if (var_r0 != 0) {
        func_00283010(&sp8, arg1, 0x1000);
        temp_r4 = loadResource_0028b720(arg0, &sp8, arg2, arg3, arg4);
        uSysIDLobby_vf20(&sp8);
        var_r0 = temp_r4;
    }
    return var_r0;
}
