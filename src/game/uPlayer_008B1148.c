#include "types.h"

s32 func_0058e1e0(s32, s32);
s32 func_00a39894();
extern s32 data_00c3b978;

s32 func_008b1148(u8 *arg0) {
    s32 var_r0;
    u8 *temp_r1;

    var_r0 = func_00a39894();
    if (var_r0 != 0) {
        if ((s32) (*(s16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x638)) <= 0) {
            if (func_0058e1e0(data_00c3b978, 0) == 0) {
                return 1;
            }
            (*(s16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x638)) = 1;
            temp_r1 = (*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C));
            if ((s32) (*(s16 *)((u8 *)(temp_r1) + 0x63E)) <= 0) {
                (*(s16 *)((u8 *)(temp_r1) + 0x63E)) = 1;
            }
            goto block_6;
        }
block_6:
        var_r0 = 0;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
