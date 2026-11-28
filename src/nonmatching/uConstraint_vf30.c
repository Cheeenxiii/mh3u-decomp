/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uConstraint_vf30(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x74))(arg0);
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x60))(arg0);
}
