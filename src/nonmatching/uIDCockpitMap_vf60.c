/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uIDCockpitMap_vf60 (.L2faf78). */

s32 func_00535864();

void **uIDCockpitMap_vf60(void **arg0) {
    if (func_00535864() != 0) {
        return (*(void **(**)(void **))((u8 *)(*arg0) + 0xD8))(arg0);
    }
    return arg0;
}
