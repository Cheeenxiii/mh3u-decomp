#include "types.h"
#include "ptr.h"

s32 func_002e9dc0(s32);
s32 func_0058e194(s32);
extern s32 data_00c179d0;
extern s32 data_00c3b978;

s32 func_005cee58(s32 arg0) {
    s32 var_r0;
    u8 temp_r0;

    var_r0 = func_002e9dc0(data_00c179d0);
    if (var_r0 != 0) {
        temp_r0 = LD(u8, arg0 + 0x4C00, 0x118);
        if ((temp_r0 != 0xA) && (temp_r0 != 0x14)) {
            var_r0 = func_0058e194(data_00c3b978);
            if (var_r0 != 0) {
                var_r0 = 1;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_r0;
        }
        return 0;
    }
    return var_r0;
}
