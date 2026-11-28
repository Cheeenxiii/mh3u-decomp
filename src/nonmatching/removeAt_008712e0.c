/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void removeAt_008712e0(u8 *arg0, s32 arg1) {
    s32 *temp_r0;
    s32 *temp_r1_3;
    u32 temp_r1;
    u32 var_r0;

    if (*(u8 *)(arg0 + 0xC) != 0) {
        temp_r0 = *(s32 **)(arg0 + 0x10) + arg1;
        if (temp_r0 != NULL) {
            (*(s32 (**)())(*temp_r0 + 4))();
        }
    }
    var_r0 = arg1 + 1;
    for (;;) {
        temp_r1 = *(u32 *)(arg0 + 4);
        if (temp_r1 <= var_r0) {
            break;
        }
        temp_r1_3 = *(s32 **)(arg0 + 0x10) + var_r0;
        *temp_r1_3 = *(s32 *)(*(s32 **)(arg0 + 0x10) + var_r0);
        var_r0 += 1;
    }
    *(u32 *)(arg0 + 4) = temp_r1 - 1;
}
