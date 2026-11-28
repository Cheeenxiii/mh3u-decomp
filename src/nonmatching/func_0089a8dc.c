/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findActiveSlot */
#include "types.h"

s32 func_0057ab4c(u32 arg0);

s32 func_0089a8dc(s32 arg1, s32 arg2) {
    s32 var_gt;
    s32 var_r5;
    u16 temp_r0;
    u8 *var_r4;

    switch (arg2) {
    case 1:
        var_r4 = (u8 *)(arg1 + 0x3000 + 0x17C);
        break;
    case 0:
    case 2:
        var_r4 = (u8 *)(arg1 + 0x3000 + 0xBC);
        break;
    default:
        return 0;
    }

    if (var_r4 != NULL) {
        var_r5 = 0;
        do {
            temp_r0 = *(u16 *)(var_r4 + 0);
            var_gt = (s32) temp_r0 > 0;
            if (temp_r0 != 0) {
                var_gt = (s32) *(s16 *)(var_r4 + 2) > 0;
            }
            if (var_gt && ((*(u8 *)((u8 *)func_0057ab4c(0) + 2)) & 0x10)) {
                return 1;
            }
            var_r5 += 1;
            var_r4 += 4;
        } while (var_r5 < 0x30);
    }
    return 0;
}
