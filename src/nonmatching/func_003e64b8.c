/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003e64b8(u8 *arg0) {
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r3;
    u8 *temp_r2;
    u8 *temp_r2_2;

    var_r1 = 0;
    if (*(u32 *)(arg0 + 0x34) != 0U) {
        do {
            temp_r2 = *(u8 **)(*(s32 *)(arg0 + 0x40) + (var_r1 * 4));
            if (temp_r2 != NULL) {
                *(s32 *)(temp_r2 + 8) = *(s32 *)(temp_r2 + 8) | 0x20;
            }
            var_r1 += 1;
        } while (*(u32 *)(arg0 + 0x34) > var_r1);
    }
    var_r1_2 = *(u32 *)(arg0 + 0x48);
    var_r3 = 0;
    if (var_r1_2 != 0U) {
        var_r3 = 1;
        var_r1_2 = 0;
        do {
            temp_r2_2 = *(u8 **)(*(s32 *)(arg0 + 0x54) + (var_r1_2 * 4));
            var_r1_2 += 1;
            if (temp_r2_2 != NULL) {
                *(s8 *)(temp_r2_2 + 0x41) = var_r3;
            }
        } while (*(u32 *)(arg0 + 0x48) > var_r1_2);
    }
}
