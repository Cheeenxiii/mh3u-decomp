/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_003654ac (initial). */

void **func_003654ac(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0xD4))(arg0);
    return arg0;
}
