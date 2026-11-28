/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 func_009fe470(u8 *arg0) {
    s32 temp_r1;
    u16 (*var_r2)(s32 *, s32);

    temp_r1 = *(s32 *)(arg0 + 4);
    var_r2 = *(u16 (**)(s32 *, s32))(arg0 + 0xC);
    if (temp_r1 & 0x800000) {
        if (temp_r1 & 0x200000) {
            s32 *temp_r3 = (s32 *)(*(s32 *)(arg0 + 8) + (*(s32 *)(arg0 + 0x10) >> 1));
            if (*(s32 *)(arg0 + 0x10) & 1) {
                var_r2 = *(u16 (**)(s32 *, s32))((u8 *)*temp_r3 + (s32)var_r2);
            }
            return var_r2(temp_r3, *(s32 *)(arg0 + 0x2C));
        } else {
            s32 *temp_r3;
            if (*(s32 *)(arg0 + 0x10) & 1) {
                var_r2 = *(u16 (**)(s32 *, s32))((u8 *)(*(s32 *)(arg0 + 8) + (*(s32 *)(arg0 + 0x10) >> 1)) + (s32)var_r2);
            }
            return var_r2(0, 0);
        }
    }
    return *(u16 *)((u8 *)var_r2 + (*(s32 *)(arg0 + 0x2C)) * 2);
}
