/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0058e194(s32);
extern s32 data_00c3b978;
extern u8 *data_00c409d0;

s32 func_0061d654(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0058e194(data_00c3b978) != 0) {
        if ((u32) (*(u16 *)((u8 *)(data_00c409d0) + 0xB9F4)) > 5U) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
    }
    return var_r4;
}
