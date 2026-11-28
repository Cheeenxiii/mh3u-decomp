/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_009fe0e0(u8 *arg0) {
    u8 (*var_r2)(s32 *, s32);
    s32 temp_r1;
    s32 temp_r1_2;
    s32 *temp_r3;

    temp_r1 = *(s32 *)(arg0 + 4);
    var_r2 = *(u8 (**)(s32 *, s32))(arg0 + 0xC);
    if (!(temp_r1 & 0x800000)) {
        return *(u8 *)((u8 *)var_r2 + *(s32 *)(arg0 + 0x2C));
    }
    temp_r1_2 = *(s32 *)(arg0 + 0x10);
    if (temp_r1 & 0x200000) {
        temp_r3 = (s32 *)(*(s32 *)(arg0 + 8) + (temp_r1_2 >> 1));
        if (temp_r1_2 & 1) {
            var_r2 = *(u8 (**)(s32 *, s32))((u8 *)(*temp_r3) + (u32)var_r2);
        }
        return var_r2(temp_r3, *(s32 *)(arg0 + 0x2C));
    }
    if (temp_r1_2 & 1) {
        var_r2 = *(u8 (**)(s32 *, s32))((u8 *)(*(s32 *)(*(s32 *)(arg0 + 8) + (temp_r1_2 >> 1))) + (u32)var_r2);
    }
    return var_r2(0, 0);
}
