/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void removeEntry_00524210(u8 *arg0, s32 arg1) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = (*(void ***)((u8 *)(temp_r6) + 0x5C));
        if ((temp_r0 != NULL) && ((*(s32 (**)())((u8 *)(*temp_r0) + 0x24))() == arg1)) {
            temp_r0_2 = (*(void ***)((u8 *)(temp_r6) + 0x5C));
            if (temp_r0_2 != NULL) {
                (*(s32 (**)())((u8 *)(*temp_r0_2) + 4))();
                (*(void ***)((u8 *)(temp_r6) + 0x5C)) = NULL;
            }
            (*(s32 *)((u8 *)(arg0) + 0x2F0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x2F0)) - 1);
        }
        var_r4 += 1;
    } while (var_r4 < 0xA5U);
}
