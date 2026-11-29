/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of updateSocketState (.L2a04fc). */

s32 func_0029f7f0(s32);

s32 updateSocketState(s32 arg0) {
    s32 temp_r3;

    temp_r3 = (*(s32 *)((u8 *)((arg0 + 0x18)) + 0x250));
    if (temp_r3 != 0) {
        if (temp_r3 != 1) {
            return -1;
        }
        return func_0029f7f0(arg0);
    }
    return arg0;
}
