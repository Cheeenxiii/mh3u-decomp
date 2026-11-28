/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s8 readBits_00949214(s32 *, s32);
s32 func_00949340(s32 *);
s32 dtor_00949374(s32 *);

void RpcNetSystem_Entry_vf7(u8 *arg0) {
    s32 sp0;
    s8 var_r0;

    func_00949340(&sp0);
    var_r0 = readBits_00949214(&sp0, 1);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    (*(s8 *)((u8 *)(arg0) + 8)) = var_r0;
    dtor_00949374(&sp0);
}
