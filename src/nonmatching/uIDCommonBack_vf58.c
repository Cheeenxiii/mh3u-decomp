/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002fb86c(u8 *);
s32 updateState_0054937c();

void uIDCommonBack_vf58(u8 *arg0) {
    updateState_0054937c();
    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 4) {
        func_002fb86c(arg0);
    }
}
