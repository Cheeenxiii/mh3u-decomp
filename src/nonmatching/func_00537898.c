/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_00537898 (._m2c_cc2_2). */

s32 func_00537898(u8 *arg0) {
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 8));
    if ((temp_r2 != 0) && ((*(u8 *)((u8 *)(arg0) + 4)) != 0)) {
        return temp_r2;
    }
    return 0;
}
