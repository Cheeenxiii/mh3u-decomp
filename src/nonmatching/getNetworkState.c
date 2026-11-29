/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00630f38(u8 *self, u8 *arg1);
s32 func_006350f0(s32 arg0);
s32 func_006358d8(u8 *self, u8 *arg1, s32);
extern P(u8) data_00c3b978;
extern s32 data_00c406c0;
extern P(u8) data_00c409d0;

u8 getNetworkState(s32 arg0) {
    u8 temp_r3;
    u8 var_r0;

    var_r0 = 0;
    temp_r3 = LD(u8, data_00c3b978, 0x28);
    if (temp_r3 != 1) {
        if (temp_r3 == 2) {
            if (LD(u16, data_00c406c0 + 0x4C00 + 0x118, 0x54) != 0) {
                var_r0 = 2;
            } else {
                var_r0 = 1;
            }
        }

        return var_r0;
    }
    var_r0 = LD(u8, data_00c3b978, 0x191);
    if (var_r0 != 1) {
        if (func_006358d8(data_00c409d0, NULL, data_00c406c0) != 0) {
            var_r0 = 6;

            return var_r0;
        }
        if (func_00630f38(data_00c409d0, NULL) != 0) {
            var_r0 = 5;

            return var_r0;
        }
        if (func_006350f0((s32) data_00c409d0) != 0) {
            return 4U;
        }
        return 3U;
    }
    return var_r0;
}
