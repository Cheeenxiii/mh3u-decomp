/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_005053dc (.L505420.1). */

u8 func_005054e0();
s32 func_0093a930(u8 *, s32);

u8 func_005053dc(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x80));
    if (temp_r0 != 0) {
        (*(s8 *)((u8 *)(arg0) + 0x81)) = 1;
        do {
            func_0093a930(arg0, 1);
        } while ((*(u8 *)((u8 *)(arg0) + 0x80)) != 0);
loop_6:
        temp_r0_2 = func_005054e0();
        if (temp_r0_2 != 0) {
            func_0093a930(arg0, 1);
            goto loop_6;
        }
        return temp_r0_2;
    }
    return temp_r0;
}
