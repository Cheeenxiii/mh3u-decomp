/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uIDPanelButton_vf70 (initial). */

void **uIDPanelButton_vf70(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x148))(arg0);
    return arg0;
}
