/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 func_0062f688(s32);
extern P(u8) data_00c3b978;
extern s32 data_00c409d0;

u8 func_0059d080(void) {
    u8 var_r0;

    var_r0 = LD(u8, data_00c3b978, 0x191);
    if (var_r0 != 1) {
        var_r0 = func_0062f688(data_00c409d0);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
