#include "types.h"

f32 calcDistance_005852b4(u8 *arg0, u8 *arg1);
u8 * func_008959c0(s32 arg0, s32 arg1);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

u8 *func_00611a78(s32 arg0, u8 *arg1) {
    f32 temp_s0;
    u8 *var_r0;
    u8 temp_r0;

    var_r0 = func_008959c0(data_00c40738, (s32) (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    if (var_r0 != NULL) {
        if (arg1 != NULL) {
            temp_s0 = calcDistance_005852b4(var_r0 + 0x40, arg1 + 0x40);
            temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0xF7));
            if ((temp_r0 & 0x80) && (temp_s0 <= 1.3e+03f)) {
                return (u8 *)1;
            }
            if ((temp_r0 & 0x40) && (temp_s0 <= 1.2e+03f)) {
                return (u8 *)2;
            }
            goto block_8;
        }
block_8:
        var_r0 = NULL;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
