/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_004fdec8(u8 *arg0) {
    u8 *temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1;

    temp_r1_2 = *(u8 **)(arg0 + 4);
    if (temp_r1_2 != NULL) {
        temp_r1_3 = *(u32 *)(arg0 + 8);
        if ((u32)(*(s32 *)(temp_r1_2 + 4) + temp_r1_2) > temp_r1_3 && temp_r1_3 != 0) {
            temp_r1 = temp_r1_3 + *(u32 *)temp_r1_3;
            *(u32 *)(arg0 + 8) = temp_r1;
            return temp_r1;
        }
    }
    return 0U;
}
