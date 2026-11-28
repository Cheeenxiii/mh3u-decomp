/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_002874b4 (initial). */

s32 func_0028762c();
s32 updateNetState(s32);

s32 func_002874b4(s32 arg0) {
    func_0028762c();
    updateNetState(arg0);
    return arg0;
}
