/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uCnsMatrix_vf24 (initial). */

u8 *uCnsMatrix_vf24(u8 *arg0) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0);
    return arg0;
}
