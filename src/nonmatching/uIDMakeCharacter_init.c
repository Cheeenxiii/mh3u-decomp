/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uIDMakeCharacter_init (initial). */

s32 func_002b8520(s32);
s32 func_002b8ca8();
s32 uIDMakeCharacter_releaseObjects_002b94a0(s32);
s32 func_002bfc5c(s32);
s32 uIDMakeCharacter_releaseObjects_003d5c44(s32);

s32 uIDMakeCharacter_init(s32 arg0) {
    func_002b8ca8();
    uIDMakeCharacter_releaseObjects_003d5c44(arg0);
    uIDMakeCharacter_releaseObjects_002b94a0(arg0);
    func_002b8520(arg0);
    func_002bfc5c(arg0);
    return arg0;
}
