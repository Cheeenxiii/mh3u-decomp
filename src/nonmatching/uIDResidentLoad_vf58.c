/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003c3ca4(u8 *);
s32 updateState_0054937c();

void uIDResidentLoad_vf58(u8 *arg0) {
    updateState_0054937c();
    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 3) {
        func_003c3ca4(arg0);
    }
}
