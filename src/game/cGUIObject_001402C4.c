#include "types.h"
#include "ptr.h"

typedef u8 *VFn7(u8 *, s32);
u8 *cGUIObject_vf7(u8 *arg0, s32 arg1) {
    u8 *var_r0;
    u8 *var_r4;

    var_r0 = arg0;
    if (LD(s32, var_r0, 0x60) != arg1) {
        var_r4 = LDP(void, var_r0, 0x7C);
        if (var_r4 != NULL) {
loop_2:
            var_r0 = VCALL(var_r4, 0x7, VFn7)(var_r4, arg1);
            if (var_r0 == NULL) {
                var_r4 = LDP(void, var_r4, 0x80);
                if (var_r4 == NULL) {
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
