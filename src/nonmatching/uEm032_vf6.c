/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uEm032_vf6 (initial). */

s32 uEnemy_vf6();

u8 *uEm032_vf6(u8 *arg0) {
    uEnemy_vf6();
    (*(s32 *)((u8 *)(arg0) + 0x15C)) = 0x8D;
    return arg0;
}
