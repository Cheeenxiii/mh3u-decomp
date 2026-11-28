#include "types.h"

s32 func_0010b828(void);

s32 func_004ff970(u8 *arg0, u32 arg1) {
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = arg1;
    if (func_0010b828() != 0) {
        if (var_r4 > 0x8000U) {
            var_r4 = 0x8000;
        }
        temp_r0 = *(void **)(arg0 + *(u16 *)(arg0 + 0x131E) * 4 + 0x10A0);
        *(s16 *)(temp_r0 + 0x22) = (s16)var_r4;
        *(s32 *)(temp_r0 + 0) |= 0x80000000;
        return 1;
    }
    return 0;
}
