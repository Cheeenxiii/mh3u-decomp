/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 releaseAll_00261d14();

void uDynamicSbc_vf9(u8 *arg0) {
    u32 var_r1;
    u8 *base;

    base = *(void **)(arg0 + 0x30);
    if (base != NULL) {
        var_r1 = 0;
        do {
            u32 idx = var_r1 >> 5;
            u32 bit = var_r1 & 0x1F;
            u8 *temp_ip = arg0 + var_r1;
            s32 temp_r2 = *(s32 *)(base + (idx << 2) + 0x108);
            var_r1 += 1;
            temp_r2 = temp_r2 & (1 << bit);
            if (temp_r2 != 0) {
                temp_r2 = 1;
            }
            *(s8 *)(temp_ip + 0x98) = (s8)temp_r2;
        } while (var_r1 < 0x100U);
    }
    base = *(void **)(arg0 + 0x30);
    if (base != NULL && ((*(s32 *)(base + 4)) & 7) >= 3) {
        *(void **)(arg0 + 0x30) = NULL;
        releaseAll_00261d14();
    }
}
