/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uCameraLight_vf4 (initial). */

void **uCameraLight_vf4(void **arg0, s32 arg1) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x54))(arg0);
    return arg0;
}
