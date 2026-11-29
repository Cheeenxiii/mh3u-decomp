/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008627bc(u8 *self, s32 arg1);
u8 *uCnsHoming_clearTarget(u8 *arg0) {
    u8 *var_r0;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *var_r1;

    var_r0 = LDP(u8, arg0, 0x40);
    if (var_r0 != NULL) {
        temp_r1 = LDP(u8, arg0, 0x38);
        if (temp_r1 != NULL) {
            LDP(u8, temp_r1, 0x3C) = NULL;
            temp_r0 = LDP(u8, arg0, 0x3C);
            if (temp_r0 != NULL) {
                LDP(u8, LDP(u8, arg0, 0x38), 0x3C) = temp_r0;
                LDP(u8, LDP(u8, arg0, 0x3C), 0x38) = (u8 *) (LDP(u8, arg0, 0x38));
            }
            LDP(u8, arg0, 0x38) = NULL;
            LDP(u8, arg0, 0x3C) = NULL;
            LDP(u8, arg0, 0x40) = NULL;
        } else {
            var_r1 = LDP(u8, arg0, 0x3C);
            if (var_r1 != NULL) {
                LDP(u8, var_r1, 0x38) = NULL;
                var_r0 = LDP(u8, arg0, 0x40);
                var_r1 = LDP(u8, arg0, 0x3C) + 0x30;
            }
            func_008627bc(var_r0, (s32) var_r1);
            LDP(u8, arg0, 0x40) = NULL;
            LDP(u8, arg0, 0x38) = NULL;
            LDP(u8, arg0, 0x3C) = NULL;
        }
        var_r0 = (u8 *)1;
        LD(s32, arg0, 0x4C) = -1;
    }
    return var_r0;
}
