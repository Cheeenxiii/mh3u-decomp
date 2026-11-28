/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 contains_00a33124(u8 *arg0, u8 *arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;

    temp_r2 = *(s32 *)(arg1 + 0);
    temp_r3 = *(s32 *)(arg0 + 0);
    if (temp_r2 >= temp_r3) {
        if (temp_r3 = *(s32 *)(arg0 + 8), temp_r2 <= temp_r3) {
            temp_r1 = *(s32 *)(arg1 + 4);
            temp_r3 = *(s32 *)(arg0 + 4);
            if (temp_r1 >= temp_r3) {
                if (temp_r1 <= *(s32 *)(arg0 + 0xC)) {
                    return 1;
                }
            }
            return 0;
        }
    }
    return 0;
}
