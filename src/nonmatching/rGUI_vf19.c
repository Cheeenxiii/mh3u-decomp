/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *rGUI_vf19(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u8 *var_r0;
    u32 (*func)(u8 *);

    var_r0 = *(u8 **)(arg0 + 0x78);
    if (var_r0 != NULL) {
        func = *(u32 (**)(u8 *))(*(u8 **)arg0 + 0x48);
        var_r4 = 0;
        if (func(arg0) > 0U) {
loop_2:
            var_r0 = *(u8 **)(*(u8 **)(arg0 + 0x78) + var_r4 * 4);
            if (*(s32 *)(var_r0 + 4) != arg1) {
                var_r4 += 1;
                if (func(arg0) <= var_r4) {
                    goto block_4;
                }
                goto loop_2;
            }
        } else {
block_4:
            var_r0 = NULL;
        }
    }
    return var_r0;
}
