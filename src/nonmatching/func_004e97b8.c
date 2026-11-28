/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_004e97b8 (._m2c_cc_4). */

s32 func_004e97e0(s32, s32);

s32 func_004e97b8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        func_004e97e0(arg2, arg1 + 0x20);
    }
    return arg0;
}
