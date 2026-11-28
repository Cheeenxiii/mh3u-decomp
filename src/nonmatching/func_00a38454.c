/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 copyWideString();

s16 *func_00a38454(u8 *arg0, s16 *arg1) {
    if (arg1 == NULL) {
        return arg1;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0xC)) == 0) {
        *arg1 = 0;
    } else {
        copyWideString();
    }
    return (s16 *)1;
}
