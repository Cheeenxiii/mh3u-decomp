/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of nApplet_Sleep_cancel (._m2c_cc_4). */

s32 func_00508dc8(s32);
s32 func_00508ec8(s32);
s32 func_00508edc(s32);

s32 nApplet_Sleep_cancel(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 4));
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_00508ec8(0);
    func_00508dc8(0);
    func_00508edc(0);
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    return 1;
}
