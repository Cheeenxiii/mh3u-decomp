/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void removeItem_002f5d54(u8 *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r3;
    u32 var_r0;
    void **temp_r0;

    if (*(u8 *)(arg0 + 0x4C) != 0) {
        temp_r0 = (void **)(*(u32 *)(arg0 + 0x50) + (arg1 * 4));
        if (*temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        }
    }
    var_r0 = arg1 + 1;
    if (*(u32 *)(arg0 + 0x44) > var_r0) {
        do {
            temp_r1 = *(s32 *)(arg0 + 0x50);
            temp_ip = (var_r0 * 4) - 4;
            temp_r3 = *(s32 *)(temp_r1 + (var_r0 * 4));
            var_r0 += 1;
            *(s32 *)(temp_r1 + temp_ip) = temp_r3;
        } while (*(u32 *)(arg0 + 0x44) > var_r0);
    }
    *(u32 *)(arg0 + 0x44) = *(u32 *)(arg0 + 0x44) - 1;
}
