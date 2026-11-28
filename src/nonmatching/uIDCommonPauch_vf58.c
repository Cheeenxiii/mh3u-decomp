/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0036f8c4(void **);
s32 updateState_0054937c();

void uIDCommonPauch_vf58(void **arg0) {
    updateState_0054937c();
    func_0036f8c4(arg0);
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0xD8))(arg0);
}
