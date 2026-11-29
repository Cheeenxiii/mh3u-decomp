/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uSwingModel_vf4 (initial). */

s32 uBaseModel_vf4();

s32 uSwingModel_vf4(s32 arg0, s32 arg1) {
    uBaseModel_vf4();
    return arg0 + 0x1E8;
}
