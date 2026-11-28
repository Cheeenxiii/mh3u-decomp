/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_00508cc8 (._m2c_cc_5). */

u8 *func_00508cc8(u8 *arg0, s8 arg1) {
    if ((*(s8 *)((u8 *)(arg0) + 0x20)) == arg1) {
        return arg0;
    }
    (*(s8 *)((u8 *)(arg0) + 0x20)) = arg1;
    if (arg1 == 0) {
        return arg0;
    }
    return (u8 *)1;
}
