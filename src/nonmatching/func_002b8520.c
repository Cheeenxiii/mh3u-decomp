/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDMakeCharacter_release(u8 *);
s32 uIDMakeCharacter_releaseObjects();
s32 uIDMakeCharacter_release_002b8c1c(u8 *);
s32 uIDMakeCharacter_releaseObjects_002b9014(u8 *);
s32 uIDMakeCharacter_releaseParts(u8 *);
s32 func_00564810(s32, s32);

void func_002b8520(u8 *arg0) {
    s32 temp_r0;

    uIDMakeCharacter_releaseObjects();
    uIDMakeCharacter_releaseObjects_002b9014(arg0);
    uIDMakeCharacter_release_002b8c1c(arg0);
    uIDMakeCharacter_release(arg0);
    uIDMakeCharacter_releaseParts(arg0);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0 != 0) {
        func_00564810(temp_r0, 0);
    }
}
