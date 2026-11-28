/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0054c6fc(s32);

void sNetwork_vf16(void **arg0, s32 arg1) {
    if (func_0054c6fc(arg1) != 0) {
        (*(s32 (**)(void **))((u8 *)(*arg0) + 0x44))(arg0);
    }
}
