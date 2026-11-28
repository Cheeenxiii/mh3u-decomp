/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_0058e194(u8 *);
extern s32 data_00c3b978;
extern s32 data_00c409d0;

u16 func_0061ed08(s32 arg1) {
    u16 var_r0;

    if (func_0058e194((u8 *)data_00c3b978) != 0) {
        var_r0 = *(u16 *)(*(s32 *)((u8 *)(data_00c409d0 + 0xAC00) + 0x398) + (arg1 * 2) + 0x8138);
        if (var_r0 != 0) {
            goto block_4;
        }
    } else {
        var_r0 = *(u16 *)(*(s32 *)((u8 *)(data_00c409d0 + 0xAC00) + 0x398) + (arg1 * 2) + 0x81A0);
        if (var_r0 != 0) {
block_4:
            var_r0 = 1;
        }
    }
    return var_r0;
}
