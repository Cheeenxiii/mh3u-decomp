/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_00584b14 (initial). */

s32 uEm041_calcRotMatrixY(s32);
s32 uEm041_rotateMatrix(s32, s32);

s32 func_00584b14(u8 *arg0, s32 arg1) {
    uEm041_calcRotMatrixY((*(s32 *)((u8 *)(arg0) + 0)));
    uEm041_rotateMatrix((*(s32 *)((u8 *)(arg0) + 4)), arg1);
    return (*(s32 *)((u8 *)(arg0) + 8));
}
