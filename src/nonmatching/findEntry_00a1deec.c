/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001056f0(s32, s32);

s32 findEntry_00a1deec(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    if ((u32) (*(u32 *)(arg0 + 8)) > 0U) {
        do {
            temp_r5 = *(u8 **)(*(s32 *)(arg0 + 0xC) + (var_r4 * 4));
            if (func_001056f0((*(s32 *)(temp_r5 + 0)), arg1) != 0) {
                var_r4 += 1;
            } else {
                return (*(s32 *)(temp_r5 + 8));
            }
        } while ((u32) (*(u32 *)(arg0 + 8)) > var_r4);
    }
    return 0x7FFFFFFF;
}
